from os import system as sys

option = input("""
    choose a option:
    1. compile
    2. compile and load
    3. load
    4. unload
    5. clean
""")

if option == "1":
    sys("make")

if option == "2":
    sys("make")
    sys("sudo insmod jarvis_driver.ko")
    sys("cat /proc/jarvis_driver")

if option == "3":
    sys("sudo insmod jarvis_driver.ko")
    sys("cat /proc/jarvis_driver")

if option == "4":
    sys("sudo rmmod jarvis_driver")

if option == "5":
    sys("make clean")
