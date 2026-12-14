import tkinter as tk
import time

root = tk.Tk()
root.title("Countdown to New Year")
root.geometry("200x300")
root.mainloop()

counter = 10
for i in range(11):
    if i < 11:
        label = tk.Label(root, text=counter)
        label.pack()
        time.sleep(1)
        counter -= 1
    else:
        label = tk.Label(root, text="Happy New Year!")
        label.pack()

