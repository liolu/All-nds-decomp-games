#include "m2c.h"

typedef struct {
    u8 pad_000[0x33C];
    s16 lines[3];
    u8 pad_342[6];
    u8 sprite[0x68];
} Obj;

void func_0208b6e8();
char *func_020b6de4();
s32 func_0208b57c();
u32 func_020d25b0();
void func_0208bbfc();
void func_02080740();
void func_02080680();
extern u8 data_02105024[];
extern u8 data_02103e78[];
extern u8 data_020fbaa0[];

static inline void RemoveLine(Obj *self, s32 index) {
    if (self->lines[index] != -1) {
        func_0208b6e8(data_02105024, (u16) self->lines[index], 1);
    }
}

void func_0207ed08(Obj *self, s32 title, s32 left, s32 right, s32 choice) {
    char *text;
    s16 x;

    RemoveLine(self, 0);
    self->lines[0] = func_0208b57c(data_02105024, 1, 0x18, 0xA8, data_020fbaa0, func_020b6de4(data_02103e78, title));

    text = func_020b6de4(data_02103e78, left);
    x    = 0x18 + (0x40 - func_020d25b0(text) * 6) / 2;
    if (choice == 1) {
        func_0208bbfc(data_02105024, 1, 1);
    }
    RemoveLine(self, 1);
    self->lines[1] = func_0208b57c(data_02105024, 1, x, 0xB8, data_020fbaa0, text);
    func_0208bbfc(data_02105024, 1, 0);

    text = func_020b6de4(data_02103e78, right);
    x    = 0x68 + (0x40 - func_020d25b0(text) * 6) / 2;
    if (choice == 2) {
        func_0208bbfc(data_02105024, 1, 1);
    }
    RemoveLine(self, 2);
    self->lines[2] = func_0208b57c(data_02105024, 1, x, 0xB8, data_020fbaa0, text);
    func_0208bbfc(data_02105024, 1, 0);

    func_02080740(self->sprite, 0);
    if (choice != 0) {
        func_02080680(self->sprite, 1, 0xC0004000, choice == 1 ? 0x18 : 0x68, 0xB4, 0, 0, 0);
    }
}
