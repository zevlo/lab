#3-4 Guest List
guests = ['Adams', 'Jefferson', 'Washington']

print("\nThis invitation is for " + guests[0])
print("This invitation is for " + guests[1])
print("This invitation is for " + guests[2])

#3-5 Changing Guest List
print("\n" + guests[2] + " will not be able to attend")
del guests[2]

guests.insert(2, 'Madison')
print("\nThis invitation is for " + guests[0])
print("This invitation is for " + guests[1])
print("This invitation is for " + guests[2])

#3-6 More Guests
print("\nA larger dinner table has been acquired to accommodate more guests")

guests.insert(0, 'Hamilton')
guests.insert(4, 'Franklin')
guests.append('Jay')

print("\nThis invitation is for " + guests[0])
print("This invitation is for " + guests[1])
print("This invitation is for " + guests[2])
print("This invitation is for " + guests[3])
print("This invitation is for " + guests[4])
print("This invitation is for " + guests[5])

#3-7 Shrinking Guest List
print("\nOnly two people will be invited for dinner")

print(guests[-1] + " may not attend")
guests.pop()
print(guests[-1] + " may not attend")
guests.pop()
print(guests[-1] + " may not attend")
guests.pop()
print(guests[-1] + " may not attend")
guests.pop()

print(guests[0] + " and " + guests[1] + " may attend")



