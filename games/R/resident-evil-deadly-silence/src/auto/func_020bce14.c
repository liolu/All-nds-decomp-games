/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Face {
    s32 x;
    s32 y;
    s32 step_x;
    s32 step_y;
    s32 base_x;
    s32 base_y;
    u8 kind;
    u8 state;
    u8 unk_1a[2];
} Face;

typedef struct Menu {
    u8 index;
    u8 unk_01[3];
    s32 radius;
    u8 timer;
    u8 active[2];
    u8 unk_0b;
    Face faces[2];
} Menu;

typedef struct Work {
    u8 unk_00[0x1E];
    u8 unk_1E;
    u8 blink;
    u8 unk_20[2];
    u8 step;
    u8 unk_23[0x29];
    Menu *menu;
} Work;

extern Work data_0213b890;
void func_020bf8b8(s32 a);
void func_020b8324(s32 a);
s32 func_020fec4c(s32 a, s32 b);
void func_020bcc3c(void);
void func_020bcc98(s32 a, u8 b);
s32 func_01ff8000(u16 angle);
void func_020bccd0(void);
void func_020c4798(s32 a);

typedef struct FaceAt {
    u8 unk_00[0xC];
    s32 x;
    s32 y;
    u8 unk_14[8];
} FaceAt;

void func_020bce14(void) {
    switch (data_0213b890.step) {
        case 0:
            data_0213b890.step  = 1;
            data_0213b890.blink = 15;
            func_020bf8b8(0);
            func_020b8324(10);
            data_0213b890.menu->timer           = 32;
            data_0213b890.menu->faces[1].base_x = data_0213b890.menu->faces[1].x;
            data_0213b890.menu->faces[1].base_y = data_0213b890.menu->faces[1].y;
            data_0213b890.menu->faces[0].base_x = data_0213b890.menu->faces[0].x;
            data_0213b890.menu->faces[0].base_y = data_0213b890.menu->faces[0].y;
            data_0213b890.menu->faces[1].step_x =
                func_020fec4c(data_0213b890.menu->faces[0].base_x - data_0213b890.menu->faces[1].base_x, 0x20000);
            data_0213b890.menu->faces[1].step_y =
                func_020fec4c(data_0213b890.menu->faces[0].base_y - data_0213b890.menu->faces[1].base_y, 0x20000);
            data_0213b890.menu->faces[0].step_x =
                func_020fec4c(data_0213b890.menu->faces[1].base_x - data_0213b890.menu->faces[0].base_x, 0x20000);
            data_0213b890.menu->faces[0].step_y =
                func_020fec4c(data_0213b890.menu->faces[1].base_y - data_0213b890.menu->faces[0].base_y, 0x20000);
        case 1:
            data_0213b890.menu->timer--;
            if (data_0213b890.menu->timer != 0) {
                s32 radius;

                data_0213b890.menu->faces[1].x = data_0213b890.menu->faces[1].base_x;
                data_0213b890.menu->faces[1].y = data_0213b890.menu->faces[1].base_y;
                data_0213b890.menu->faces[0].x = data_0213b890.menu->faces[0].base_x;
                data_0213b890.menu->faces[0].y = data_0213b890.menu->faces[0].base_y;
                func_020bcc3c();
                data_0213b890.menu->faces[1].base_x = data_0213b890.menu->faces[1].x;
                data_0213b890.menu->faces[1].base_y = data_0213b890.menu->faces[1].y;
                data_0213b890.menu->faces[0].base_x = data_0213b890.menu->faces[0].x;
                data_0213b890.menu->faces[0].base_y = data_0213b890.menu->faces[0].y;
                radius                              = func_01ff8000(data_0213b890.menu->timer << 10);
                radius *= data_0213b890.menu->radius;
                ((FaceAt *) data_0213b890.menu + (data_0213b890.menu->index ^ 1))->x =
                    ((FaceAt *) data_0213b890.menu + (data_0213b890.menu->index ^ 1))->x + radius * 0x78;
                ((FaceAt *) data_0213b890.menu + (data_0213b890.menu->index ^ 1))->y =
                    ((FaceAt *) data_0213b890.menu + (data_0213b890.menu->index ^ 1))->y + radius * 0x50;
                ((FaceAt *) data_0213b890.menu + (data_0213b890.menu->index))->x =
                    ((FaceAt *) data_0213b890.menu + (data_0213b890.menu->index))->x - radius * 0x78;
                ((FaceAt *) data_0213b890.menu + (data_0213b890.menu->index))->y =
                    ((FaceAt *) data_0213b890.menu + (data_0213b890.menu->index))->y - radius * 0x50;
                if (data_0213b890.menu->timer == 16) {
                    data_0213b890.menu->faces[0].kind = data_0213b890.menu->index;
                    data_0213b890.menu->faces[1].kind = data_0213b890.menu->index ^ 1;
                    data_0213b890.unk_1E              = 0;
                }
                if (data_0213b890.menu->timer == 24) {
                    data_0213b890.unk_1E = 1;
                }
            } else {
                data_0213b890.menu->active[0] = 0;
                data_0213b890.menu->active[1] = 0;
                data_0213b890.menu->index ^= 1;
                func_020bcc98(0, data_0213b890.menu->faces[1].kind);
                func_020bcc98(1, data_0213b890.menu->faces[0].kind);
                func_020bccd0();
                func_020c4798(1);
            }
            break;
    }
}
