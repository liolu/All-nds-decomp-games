/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct Anim {
    u8 cell;
    u8 frame;
    u8 unk_02[2];
    u8 timer;
    u8 unk_05[2];
    u8 unk_07;
    u8 unk_08[2];
    u16 x;
    u16 y;
    u8 unk_0e[2];
    u8 *data;
} Anim;

typedef struct Button {
    u8 pressed;
    u8 kind;
    u8 unk_02[2];
    u8 anim[2];
    u8 screen;
    u8 unk_07[4];
    u8 unk_0B;
    u8 unk_0c[2];
    u16 x;
    u16 y;
} Button;

void func_020c0070(u8 *anim, u8 *data);

void func_020c01dc(Button *button, s32 index, s32 b, s32 screen, u8 kind) {
    u8 *data = data_02124de4[index];

    button->unk_0B  = b;
    button->screen  = screen;
    button->pressed = 0;
    button->kind    = kind;
    switch ((u8) button->kind) {
        case 1:
            button->x = 0xDC;
            button->y = 0xA4;
            break;
        case 0:
        default:
            button->x = 8;
            button->y = 0xA4;
            break;
    }
    func_020c0070(button->anim, data);
}
