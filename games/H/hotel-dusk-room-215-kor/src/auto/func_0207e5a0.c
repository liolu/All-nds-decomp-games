#include "m2c.h"

typedef struct {
    u8 pad_000[0x33C];
    s16 lines[3];
    u8 pad_342[6];
    u8 sprite[0x68];
} Obj;

void func_0208abf0();
char *func_020b6594();
s32 func_0208aa88();
u32 func_020d085c();
void func_0208b3d4();
void func_0207fc4c();
void func_0207fb8c();
extern u8 data_02101f88[];
extern u8 data_02100ddc[];
extern u8 data_020f9094[];

static inline void RemoveLine(Obj *self, s32 index) {
    if (self->lines[index] != -1) {
        func_0208abf0(data_02101f88, (u16) self->lines[index], 1);
    }
}

void func_0207e5a0(Obj *self, s32 title, s32 left, s32 right, s32 choice) {
    char *text;
    s16 x;

    RemoveLine(self, 0);
    self->lines[0] = func_0208aa88(data_02101f88, 1, 0x18, 0xA8, data_020f9094, func_020b6594(data_02100ddc, title));

    text = func_020b6594(data_02100ddc, left);
    x    = 0x18 + (0x40 - func_020d085c(text) * 6) / 2;
    if (choice == 1) {
        func_0208b3d4(data_02101f88, 1, 1);
    }
    RemoveLine(self, 1);
    self->lines[1] = func_0208aa88(data_02101f88, 1, x, 0xB8, data_020f9094, text);
    func_0208b3d4(data_02101f88, 1, 0);

    text = func_020b6594(data_02100ddc, right);
    x    = 0x68 + (0x40 - func_020d085c(text) * 6) / 2;
    if (choice == 2) {
        func_0208b3d4(data_02101f88, 1, 1);
    }
    RemoveLine(self, 2);
    self->lines[2] = func_0208aa88(data_02101f88, 1, x, 0xB8, data_020f9094, text);
    func_0208b3d4(data_02101f88, 1, 0);

    func_0207fc4c(self->sprite, 0);
    if (choice != 0) {
        func_0207fb8c(self->sprite, 1, 0xC0004000, choice == 1 ? 0x18 : 0x68, 0xB4, 0, 0, 0);
    }
}
