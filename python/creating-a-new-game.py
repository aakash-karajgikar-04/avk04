
import pygame
import sys
import math
import random


pygame.init()
screen = pygame.display.set_mode((140, 700))

# Game Loop
running = True
while running:
    for event in pygame.event.get():
        if event.type == pygame.QUIT:
            pygame.quit()
            sys.exit()
    pygame.display.update()
    
'''
Sure this process is a little difficult and challenging. But it is recommended to 
still try it out considering that in the future, creating games will be part of 
job that will happen in the future. 
'''