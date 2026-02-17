import tkinter as tk
from PIL import Image, ImageTk
import os
import pygame

# -------- SETTINGS --------
PERSON_NAME = "ANGEL REMMY 🎉"
IMAGE_DELAY = 2000  # milliseconds
# --------------------------

# Initialize music
pygame.mixer.init()
#pygame.mixer.music.load("birthday_song.mp3.mpeg")
#pygame.mixer.music.play(-1)  # loop music

# Create window
root = tk.Tk()
root.title("🎂 Happy Birthday Amore MIO 🎉")
root.geometry("650x550")
root.configure(bg="black")

# Birthday text
text = tk.Label(
    root,
    text=f"🎉 HAPPY BIRTHDAY 🎂\n{PERSON_NAME}",
    font=("Arial", 10, "bold"),
    fg="cyan",
    bg="black"
)
text.pack(pady=20)

# Image label
image_label = tk.Label(root, bg="black")
image_label.pack()

# Load images
images = []
image_folder = "images"

for file in os.listdir(image_folder):
    img = Image.open(os.path.join(image_folder, file))
    img = img.resize((800, 950))
    images.append(ImageTk.PhotoImage(img))

index = 0

# Change image function
def change_image():
    global index
    image_label.config(image=images[index])
    index = (index + 1) % len(images)
    root.after(IMAGE_DELAY, change_image)

change_image()

# Close properly
def on_close():
    pygame.mixer.music.stop()
    root.destroy()

root.protocol("WM_DELETE_WINDOW", on_close)
root.mainloop()
