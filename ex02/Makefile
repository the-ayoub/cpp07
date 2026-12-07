NAME			= Array

CC				= c++
CFLAGS			= -Wall -Wextra -Werror -g -std=c++98
INCLUDE			= -I.
DEPFLAGS		= -MMD -MF $(DEPDIR)/$*.d

OBJDIR			= obj
DEPDIR			= deps

SRCS			= main.cpp

HEADERS			= Array.hpp Array.tpp

OBJS			= $(SRCS:%.cpp=$(OBJDIR)/%.o)
DEPS			= $(SRCS:%.cpp=$(DEPDIR)/%.d)

all: dir $(NAME)

$(NAME): Makefile $(OBJS)
	@$(CC) $(CFLAGS) $(OBJS) -o $@
	@printf "\033[1;33mCPP07 EX02 [✔]\033[0m\n"

$(OBJDIR)/%.o: %.cpp $(HEADERS) Makefile
	@mkdir -p $(dir $@) $(dir $(DEPDIR)/$*.d)
	@$(CC) $(CFLAGS) $(DEPFLAGS) $(INCLUDE) -c $< -o $@

dir:
	@mkdir -p $(OBJDIR) $(DEPDIR)

clean:
	@rm -rf $(OBJDIR) $(DEPDIR)
	@printf "\033[1;33mCHAUU\033[0m\n"

fclean: clean
	@rm -f $(NAME)

re: fclean all

-include $(DEPS)

.PHONY: all clean fclean re dir