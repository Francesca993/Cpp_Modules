# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: francesca <francesca@student.42.fr>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/04 21:38:50 by francesca         #+#    #+#              #
#    Updated: 2026/02/11 17:12:11 by francesca        ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


# –––––––––––––––––––––––––––––
# Colors for Output
# –––––––––––––––––––––––––––––
GREEN		=	\033[0;32m
ORANGE 	 	=	\033[38;5;214m
YELLOW		=	\033[0;33m
RED			=	\033[0;31m
BLUE		=	\033[0;34m
MAGENTA		=	\033[0;35m
CYAN		=	\033[0;36m
RESET		=	\033[0m

#–––––––––––––––––––––––––––––
# Directories and Files
#–––––––––––––––––––––––––––––
SRCS_DIR	=	./src
OBJS_DIR	=	./obj
INC_DIR		=	./inc

# Trova automaticamente tutti i file .cpp nella directory src/
SRCS		:=	$(wildcard $(SRCS_DIR)/*.cpp)
# Trasforma src/xxx.cpp -> obj/xxx.o
OBJS		:=	$(patsubst $(SRCS_DIR)/%.cpp,$(OBJS_DIR)/%.o,$(SRCS))

#–––––––––––––––––––––––––––––
# Compiler and Flags
#–––––––––––––––––––––––––––––
NAME		=	Bureaucrat02
CXX			=	c++
CXXFLAGS	=	-Wall -Wextra -Werror -std=c++98 -I$(INC_DIR)
RM			=	rm -f

#–––––––––––––––––––––––––––––
# Rules
#–––––––––––––––––––––––––––––

# Default rule: Build the executable
all:			$(NAME)

# Create the object directory
$(OBJS_DIR):
			@echo "$(YELLOW)📁 Creating object directory...$(RESET)"
			@mkdir -p $(OBJS_DIR)

# Compile source files into object files
$(OBJS_DIR)/%.o: 	$(SRCS_DIR)/%.cpp | $(OBJS_DIR)
			@echo "$(BLUE)🔨 Compiling $<...$(RESET)"
			@$(CXX) $(CXXFLAGS) -c $< -o $@

# Link object files to create the executable
$(NAME):		$(OBJS)
				@echo "$(GREEN)🔗 Linking objects and creating $(NAME)...$(RESET)"
				@$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)
				@echo ""
				@echo "$(CYAN)╔═══════════════════════════════════════════════════════════════════════════════════════════════╗$(RESET)"
				@echo "$(CYAN)║                                                                                               ║$(RESET)"
				@echo "$(CYAN)║        $(PURPLE)██████╗██████╗ ██████╗     ███╗   ███╗ ██████╗ ██████╗ ██╗   ██╗██╗     ███████╗$(CYAN)       ║$(RESET)"
				@echo "$(CYAN)║       $(PURPLE)██╔════╝██╔══██╗██╔══██╗    ████╗ ████║██╔═══██╗██╔══██╗██║   ██║██║     ██╔════╝$(CYAN)       ║$(RESET)"
				@echo "$(CYAN)║       $(PURPLE)██║     ██████╔╝██████╔╝    ██╔████╔██║██║   ██║██║  ██║██║   ██║██║     █████╗$(CYAN)         ║$(RESET)"
				@echo "$(CYAN)║       $(PURPLE)██║     ██╔═══╝ ██╔═══╝     ██║╚██╔╝██║██║   ██║██║  ██║██║   ██║██║     ██╔══╝$(CYAN)         ║$(RESET)"
				@echo "$(CYAN)║       $(PURPLE)╚██████╗██║     ██║         ██║ ╚═╝ ██║╚██████╔╝██████╔╝╚██████╔╝███████╗███████╗$(CYAN)       ║$(RESET)"
				@echo "$(CYAN)║        $(PURPLE)╚═════╝╚═╝     ╚═╝         ╚═╝     ╚═╝ ╚═════╝ ╚═════╝  ╚═════╝ ╚══════╝╚══════╝$(CYAN)       ║$(RESET)"
				@echo "$(CYAN)║                                                                                               ║$(RESET)"
				@echo "$(CYAN)║                                 $(PURPLE)██████╗ ███████╗$(CYAN)                                            ║$(RESET)"
				@echo "$(CYAN)║                                $(PURPLE)██╔═████╗██╔════╝$(CYAN)                                            ║$(RESET)"
				@echo "$(CYAN)║                                $(PURPLE)██║██╔██║███████╗$(CYAN)                                            ║$(RESET)"
				@echo "$(CYAN)║                                $(PURPLE)████╔╝██║╚════██║$(CYAN)                                            ║$(RESET)"
				@echo "$(CYAN)║                                $(PURPLE)╚██████╔╝███████║$(CYAN)                                            ║$(RESET)"
				@echo "$(CYAN)║                                 $(PURPLE)╚═════╝ ╚══════╝$(CYAN)                                            ║$(RESET)"
				@echo "$(CYAN)║                                                                                               ║$(RESET)"
				@echo "$(CYAN)║              $(ORANGE)📋 REPETITION • EXCEPTIONS • BUREAUCRACY 🏢$(CYAN)                                    ║$(RESET)"
				@echo "$(CYAN)║                                                                                               ║$(RESET)"
				@echo "$(CYAN)║                    $(YELLOW)\"Try, Catch, and Don't Let Them Escape!\" ⚠️$(CYAN)                            ║$(RESET)"
				@echo "$(CYAN)║                                                                                               ║$(RESET)"
				@echo "$(CYAN)╚═══════════════════════════════════════════════════════════════════════════════════════════════╝$(RESET)"
				@echo ""
				@echo "$(MAGENTA)╔═══════════════════════════════════════════════════════════════════════════════════════════════╗$(RESET)"
				@echo "$(MAGENTA)║                                                                                               ║$(RESET)"
				@echo "$(MAGENTA)║$(YELLOW)                                  MODULE SPECIFICATIONS                                        $(MAGENTA)║$(RESET)"
				@echo "$(MAGENTA)║                                                                                               ║$(RESET)"
				@echo "$(MAGENTA)║                    Topic................: $(GREEN)Exception Handling & Abstract Classes$(MAGENTA)            ║$(RESET)"
				@echo "$(MAGENTA)║                    Concepts.............: $(GREEN)try/catch, Custom Exceptions, Inheritance$(MAGENTA)        ║$(RESET)"
				@echo "$(MAGENTA)║                    Standard.............: $(GREEN)C++98$(MAGENTA)                                               ║$(RESET)"
				@echo "$(MAGENTA)║                                                                                               ║$(RESET)"
				@echo "$(MAGENTA)║                    Status...............: $(GREEN)[✓ READY TO COMPILE]$(MAGENTA)                                ║$(RESET)"
				@echo "$(MAGENTA)║                                                                                               ║$(RESET)"
				@echo "$(MAGENTA)╚═══════════════════════════════════════════════════════════════════════════════════════════════╝$(RESET)"
				@echo ""
				@echo "$(GREEN)→ Executable: $(NAME)$(RESET)"
				@echo "$(GREEN)→ Run with: ./$(NAME)$(RESET)\n"

# Clean object files
clean:
				@echo "$(RED)🧹 Cleaning object files...$(RESET)"
				@$(RM) $(OBJS)
				@$(RM) -rf $(OBJS_DIR)
				@echo "$(GREEN)✓ Clean complete!$(RESET)"

# Clean object files and remove the executable
fclean:			clean
				@echo "$(RED)🗑️  Removing executable...$(RESET)"
				@$(RM) $(NAME)
				@echo "$(GREEN)✓ Full clean complete!$(RESET)"

# Rebuild the project from scratch
re:				fclean all

# Show compilation info
info:
				@echo "$(CYAN)╔════════════════════════════════════════╗$(RESET)"
				@echo "$(CYAN)║         COMPILATION INFO               ║$(RESET)"
				@echo "$(CYAN)╚════════════════════════════════════════╝$(RESET)"
				@echo "$(YELLOW)Executable:$(RESET)  $(NAME)"
				@echo "$(YELLOW)Compiler:$(RESET)    $(CXX)"
				@echo "$(YELLOW)Flags:$(RESET)       $(CXXFLAGS)"
				@echo "$(YELLOW)Sources:$(RESET)     $(SRCS)"
				@echo "$(YELLOW)Objects:$(RESET)     $(OBJS)"
				@echo ""

#–––––––––––––––––––––––––––––
# Phony Targets
#–––––––––––––––––––––––––––––
.PHONY:			all clean fclean re info
