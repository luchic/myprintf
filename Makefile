# Makefile for the ft_printf project
NAME = libftprintf.a
ONAME = $(NAME:.a=.o)

# Source files
SRC_FILES =	ft_printf.c \
			ft_printer.c \
			ft_parcer.c  \


OBJ_FILES = $(SRC_FILES:.c=.o)


# Bonus
SRC_BONUS = ft_printf.c \
			ft_printer_bonus.c \
			ft_parcer_bonus.c
OBJ_BONUS = $(SRC_BONUS:.c=.o)

# Libft library
KURZNAME = ft
LIBFOLDER = libft
LIBNAME = lib$(KURZNAME).a

FULL_LIB = $(LIBFOLDER)/$(LIBNAME)

# Compiler and flags
CFLAGS = #-Wall -Wextra -Werror
CDEGUG = -g
CC = cc


all : $(NAME)

# prog : $(SRC_FILES) $(FULL_LIB)
# 	$(CC) $(CDEGUG) -o a.out $(SRC_FILES) $(FULL_LIB)
main : main.c $(NAME) $(SRC_FILES) $(KURZNAME)
	$(CC) $(CDEGUG) -o a.out main.c $(SRC_FILES) -L$(LIBFOLDER) -l$(KURZNAME)

bmain : main.c $(NAME) $(SRC_BONUS) $(KURZNAME)
	$(CC) $(CDEGUG) -o a.out main.c $(SRC_BONUS) -L$(LIBFOLDER) -l$(KURZNAME)

# $(NAME) : $(OBJ_FILES) $(FULL_LIB)
# 	ar rcs $@ $(OBJ_FILES)

$(NAME) : $(OBJ_BONUS) $(FULL_LIB)
	ar rcs $@ $(OBJ_BONUS)

bonus : $(OBJ_BONUS) $(FULL_LIB)
	ar rcs $@ $(OBJ_BONUS)

$(KURZNAME) :
	cd $(LIBFOLDER) && make bonus && make clean && cd ..
$(FULL_LIB) :
	cd $(LIBFOLDER) && make bonus && make clean && cd ..
	mv ./$(LIBFOLDER)/$(LIBNAME) $(NAME)

# %.o : %.c
# 	$(CC) $(CFLAGS) -o $@ -c $<

re : fclean all

fclean : clean
	rm -f $(NAME)
	cd $(LIBFOLDER) && make fclean && cd ..

clean : 
	rm -f $(OBJ_FILES)
	cd $(LIBFOLDER) && make clean && cd ..

.PHONY: all clean fclean re bonus prog