# Makefile for the ft_printf project
NAME = libftprintf.a

# folder with src code
SRC = src

PARSER = 		$(SRC)/parser
PRINTER = 		$(SRC)/printer
TOOLS = 		$(SRC)/tools
CORE = 			$(SRC)/core

# Src files

## Core
SRC_CORE = 	$(CORE)/ft_vfprintf_fd.c \
			$(CORE)/ft_printf.c
OBJ_CORE = 	$(SRC_CORE:.c=.o)

## Parser
SRC_PARSER = 	$(PARSER)/ft_parser.c
OBJ_PARSER = 	$(SRC_PARSER:.c=.o)

## Printer
SRC_PRINTER = 	$(PRINTER)/ft_printer.c \
				$(PRINTER)/ft_print_integer.c \
				$(PRINTER)/ft_print_pointer.c \
				$(PRINTER)/ft_print_string.c \
				$(PRINTER)/ft_print_uinteger.c \
				$(PRINTER)/ft_ptr_format.c
OBJ_PRINTER = 	$(SRC_PRINTER:.c=.o)

## Tools
SRC_TOOLS = 	$(TOOLS)/ft_number_utils.c \
				$(TOOLS)/ft_format_utils.c \
				$(TOOLS)/ft_flag_parser.c \
				$(TOOLS)/ft_format_validator.c \
				$(TOOLS)/ft_platform_utils.c
OBJ_TOOLS = 	$(SRC_TOOLS:.c=.o)

## All Src files
SRC_FILES = $(SRC_CORE)
SRC_FILES += $(SRC_PARSER)
SRC_FILES += $(SRC_PRINTER)
SRC_FILES += $(SRC_TOOLS)

## All Object files
OBJ_FILES = $(OBJ_CORE)
OBJ_FILES += $(OBJ_PARSER)
OBJ_FILES += $(OBJ_PRINTER)
OBJ_FILES += $(OBJ_TOOLS)

# Libft
DLIBFT = libft
LIBFT = $(DLIBFT)/libft.a
FT = ft

# For tests
# MAIN = $(SRC)/main.c
# TOUT = a.out

# Header
HEADER = includes

# Compiler and flags
CFLAGS = -Wall -Wextra -Werror -I$(HEADER)
CDEGUG = -g -L$(DLIBFT) -l$(FT) -I$(HEADER) -o	$(TOUT)
CC = cc

all : $(NAME)

bonus : $(NAME)

# debug : $(MAIN) $(SRC_FILES) $(FT)
# 	$(CC) $(CDEGUG) $(MAIN) $(SRC_FILES)

$(NAME) : 	$(OBJ_FILES) $(LIBFT)
	cp $(LIBFT) $(NAME)
	ar rcs $@ $(OBJ_FILES)

$(FT) :
	make -C $(DLIBFT) bonus

$(LIBFT) :
	make -C $(DLIBFT) bonus

re : fclean all

fclean : clean
	rm -f $(NAME)
	make -C $(DLIBFT) fclean

clean : 
	rm -f $(OBJ_FILES)
	rm -f $(TOUT)
	make -C $(DLIBFT) fclean

.PHONY: all clean fclean re bonus debug