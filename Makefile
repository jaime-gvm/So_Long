# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jaimega2 <jaimega2@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/25 11:54:03 by jaimega2          #+#    #+#              #
#    Updated: 2025/11/26 17:57:23 by jaimega2         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		=	so_long
CC			=	clang
SRCS		=	srcs/so_long.c \
				srcs/key_manager.c \
				srcs/maps.c \
				srcs/validate_map.c \
				srcs/error.c \
				srcs/movements.c \
				srcs/movements_aux.c \
				srcs/game.c \
				srcs/free_map.c \
				srcs/validate_map_aux.c \
				srcs/validate_map_aux1.c \
				srcs/check_map_size.c \

LIBFT		=	libft/libft.a
PRINTF		=	printf/libftprintf.a
CFLAGS		=	-Wall -Wextra -Werror
RM			=	rm -f
OBJS		=	$(SRCS:%.c=%.o)

MLX_DIR		=	./mlx_linux
MLX_LIB		=	$(MLX_DIR)/libmlx.a

ifeq ($(shell uname), Linux)
MLXFLAGS	=	-L $(MLX_DIR) -lmlx -Ilmlx -lXext -lX11
else
MLXFLAGS	=	-L ./mlx/ -lmlx -framework OpenGL -framework AppKit -lz
endif

all:		$(MLX_LIB) $(NAME)

$(MLX_LIB):
			@echo "🔧 Compilando MiniLibX..."
			@make -s -C $(MLX_DIR)

$(NAME):	$(OBJS)
			@make -s -C libft
			@make -s -C printf
			@echo "🚀 Compilando $(NAME)..."
			@$(CC) $(OBJS) $(LIBFT) $(PRINTF) $(MLXFLAGS) $(CFLAGS) -o $(NAME)
			@echo "✅ $(NAME) compilado exitosamente!"

%o:			%.c
			$(CC) $(CFLAGS) -Imlx -c $< -o $@

clean:
			@$(RM) $(OBJS) $(OBJS_BONUS)
			@make -s clean -C $(MLX_DIR)

fclean:		clean
			@$(RM) $(NAME)
			@$(RM) *.out
			@make -s fclean -C libft/
			@make -s fclean -C printf/

re:			fclean all

.PHONY:		all clean fclean re