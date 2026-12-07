# Rose Dinh
# CS-171

# Empty list, call function fill_list()
# Empty list will be filled with values that come from the user
# User should be able to enter as many values as they want until they choose
# to quit with a negative value
# After list is created, in main, call function find_total()

# Bonus: call function find_above(), which takes a list and a number, and return the number of elements bigger than that number

def fill_list(random_list):
    index = 0
    
    x = int(input("Enter any value, terminating with a negative value: "))

    while x >= 0:
        random_list.append(x)
        index = index + 1
        
        x = int(input("Enter any value, terminating with a negative value: "))

    return index
     

def find_total(random_list):
    total = 0
    index = 0

    while index < len(random_list):
        total = total + random_list[index]
        index = index + 1

    return total

def find_above(random_list, above_value):
    index = 0
    count = 0

    while index < len(random_list):
        if random_list[index] > above_value:
            count = count + 1

        index = index + 1

    return count


def main():
    numbers_list = []

    fill_list(numbers_list)
    # print(numbers_list)
    
    total = find_total(numbers_list)
    print(f"The total is: {total}")
    
    user_chooses = int(input("Enter a threshold: "))
    count = find_above(numbers_list, user_chooses)
    print(f"The number of elements above {user_chooses} are: {count}")

main()


        
    
