def evaluate_postfix(expression):
    stack = []
    operators = {'+', '-', '*', '/', '^'}
    
    for token in expression.split():
        if token not in operators:
            stack.append(float(token))
        else:
            if len(stack) < 2:
                raise ValueError("Invalid postfix expression")
            b = stack.pop()
            a = stack.pop()
            
            if token == '+':
                result = a + b
            elif token == '-':
                result = a - b
            elif token == '*':
                result = a * b
            elif token == '/':
                if b == 0:
                    raise ValueError("Division by zero")
                result = a / b
            elif token == '^':
                result = a ** b
            else:
                raise ValueError(f"Unknown operator: {token}")
            
            stack.append(result)
    
    if len(stack) != 1:
        raise ValueError("Invalid postfix expression")
    
    return stack[0]

if __name__ == "__main__":
    test_expressions = [
        "3 4 +",
        "5 2 * 3 +",
        "10 2 /",
        "2 3 4 * +",
        "5 1 2 + 4 * + 3 -"
    ]
    for expr in test_expressions:
        try:
            result = evaluate_postfix(expr)
            print(f"'{expr}' = {result}")
        except Exception as e:
            print(f"'{expr}' -> Error: {e}")

