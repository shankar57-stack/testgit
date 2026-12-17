class shopping_cart:
    def __init__(self,customer):
        self.customer = customer
        self.items = []
    def add_item(self,name,price):
        self.items.append((name,price))
    def remove_item(self,name,price):
        if (name,price) in self.items:
            self.items.remove((name,price))
    def show(self):
        print("the items in the cart are: ")
        for (name,price) in self.items:
            print((name,price))
c1 = shopping_cart("John")
c1.add_item("apple",1.5)
c1.add_item("banana",0.5)
c1.add_item("orange",0.7)
c1.add_item("banana",0.56)
c1.show()
c1.remove_item("banana",0.5)
c1.show()
