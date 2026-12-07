# Rose Dinh
# CS-171

def change_list(random_list):
    random_list.append('pineapple')
    
def main():
   # print("Hello, World!")
    grocery_list = []
    print(grocery_list)
    
    grocery_list.append('apple')
    print(grocery_list)
    
    grocery_list.append('banana')
    print(grocery_list)

    grocery_list[0] = 'chicken'
    print(grocery_list)

    print(grocery_list[-1])

    print(grocery_list)
    change_list(grocery_list)
    print(grocery_list)
    
main()
