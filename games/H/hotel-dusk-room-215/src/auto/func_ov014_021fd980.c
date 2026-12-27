#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 kind;
} Mark;

typedef struct {
    u8 pad_00000[0xC];
    u8 unk_0000C[0x18365];
    u8 unk_18371;
    u8 pad_18372[6];
    u8 unk_18378[0x170];
    Mark marks[21];
    s16 markCount;
} Self;

void func_0202750c();
void func_020842e0(void *obj, s32 layer, s32 image, s32 depth, s32 alpha, s32 arg5, s32 color, s32 arg7);
void func_02084d54(void *obj, s32 layer, s32 image, s32 x, s32 y, s32 width, s32 height, s32 u, s32 v, s32 w, s32 h, s32 scale,
                   s32 alpha, s32 id, s32 color, s32 flags, s32 arg16);
void func_020895f4();
extern M2C_UNK data_020fe578;

void func_ov014_021fd980(Self *self) {
    s32 i;
    s32 u;
    s16 offset;

    func_020895f4(self->unk_18378);
    func_020842e0(&data_020fe578, 6, 10, 0x2000, 0x1F, 1, 0x7FFF, 0);
    func_020842e0(&data_020fe578, 6, 11, 0x3000, 0x1F, 1, 0x7FFF, 0);
    offset = 0;
    if (self->unk_18371 == 0) {
        offset = 0x3B;
    }
    for (i = 0; i < self->markCount; i++) {
        func_02084d54(&data_020fe578, 6, 12, self->marks[i].x, offset + self->marks[i].y, 0x10, 0x10, i * 0x10, 0, 0x10, 0x10,
                      0x2000, 0x1F, 12, 0x2A1C, 0, -1);
        switch (self->marks[i].kind) {
            case 1:
                u = 0x180;
                break;
            case 2:
                u = 0x160;
                break;
            case 3:
                u = 0x170;
                break;
            default:
                u = 0x150;
                break;
        }
        func_02084d54(&data_020fe578, 6, 12, self->marks[i].x + 8, offset + (self->marks[i].y + 8), 0x10, 0x10, u, 0, 0x10,
                      0x10, 0x2000, 0x1F, 12, 0x2A1C, 0, -1);
    }
    func_0202750c(self->unk_0000C);
    *(volatile u32 *) 0x04000448 = 1;
}
