# Makefile for the ft_printf project
NAME = libftprintf.a

# folder with src code
SRC = src

PARCER = 		$(SRC)/parcer
PRINTER = 		$(SRC)/printer
TOOLS = 		$(SRC)/tools

# Src files

## Parcer
SRC_PARCER = 	$(PARCER)/ft_parcer.c
OBJ_PARCER = 	$(SRC_PARCER:.c=.o)

## Printer
SRC_PRINTER = 	$(PRINTER)/ft_printer.c \
				$(PRINTER)/ft_print_integer.c \
				$(PRINTER)/ft_print_pointer.c \
				$(PRINTER)/ft_print_string.c \
				$(PRINTER)/ft_print_uinteger.c \
				$(PRINTER)/ft_ptr_format.c
OBJ_PRINTER = 	$(SRC_PRINTER:.c=.o)

## Tools
SRC_TOOLS = 	$(TOOLS)/ft_utilits.c \
				$(TOOLS)/ft_flag_tools.c \
				$(TOOLS)/ft_flag_setuper.c \
				$(TOOLS)/ft_ptr_checker.c
OBJ_TOOLS = 	$(SRC_TOOLS:.c=.o)

## ft_printf.c
SRC_PRINTF =	ft_printf.c \
				$(SRC)/ft_vfprintf_fd.c
OBJ_PRINTF =	$(SRC_PRINTF:.c=.o)


# Libft
DLIBFT = libft
LIBFT = $(DLIBFT)/libft.a
FT = ft

# For tests
MAIN = $(SRC)/main.c
TOUT = a.out
# Header
HEADER = includes

# Compiler and flags
CFLAGS = -Wall -Wextra -Werror -I$(HEADER) -I.
CDEGUG = -g
CC = cc

all : $(NAME)

bonus : $(NAME)

debug : $(MAIN) $(SRC_PARCER) $(SRC_PRINTER) $(SRC_PRINTF) $(SRC_TOOLS) $(FT)
	$(CC) $(CDEGUG) -I. -I$(HEADER) -o $(TOUT) $(MAIN) $(SRC_PARCER) $(SRC_PRINTER) $(SRC_PRINTF) $(SRC_TOOLS) -L$(DLIBFT) -l$(FT)

$(NAME) : $(OBJ_PRINTF) $(OBJ_PARCER) $(OBJ_PRINTER) $(OBJ_TOOLS) $(LIBFT)
	ar rcs $@ $(OBJ_PRINTF) $(OBJ_PARCER) $(OBJ_PRINTER) $(OBJ_TOOLS)

$(FT) :
	make -C $(DLIBFT) bonus

$(LIBFT) :
	make -C $(DLIBFT) bonus
	mv ./$(LIBFT) $(NAME)

re : fclean all

fclean : clean
	rm -f $(NAME)
	make -C $(DLIBFT) fclean

clean : 
	rm -f $(OBJ_PRINTF) $(OBJ_PARCER) $(OBJ_PRINTER) $(OBJ_TOOLS)
	rm -f $(TOUT)
	make -C $(DLIBFT) fclean

.PHONY: all clean fclean re bonus debug