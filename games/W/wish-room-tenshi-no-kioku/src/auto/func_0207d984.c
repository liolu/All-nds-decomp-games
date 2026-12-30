#include "m2c.h"

typedef struct {
    u8 pad_000[0x33C];
    s16 lines[3];
    u8 pad_342[6];
    u8 sprite[0x68];
} Obj;

void func_0208a258();
char *func_020b5110();
s32 func_0208a12c();
u32 func_020d06f4();
void func_0208aaf0();
void func_0207f37c();
void func_0207f2bc();
extern u8 data_02102044[];
extern u8 data_02100e98[];
extern u8 data_020f994c[];

static inline void RemoveLine(Obj *self, s32 index) {
    if (self->lines[index] != -1) {
        func_0208a258(data_02102044, (u16) self->lines[index], 1);
    }
}

void func_0207d984(Obj *self, s32 title, s32 left, s32 right, s32 choice) {
    char *text;
    s16 x;

    RemoveLine(self, 0);
    self->lines[0] = func_0208a12c(data_02102044, 1, 0x18, 0xA8, data_020f994c, func_020b5110(data_02100e98, title));

    text = func_020b5110(data_02100e98, left);
    x    = 0x18 + (0x40 - func_020d06f4(text) * 6) / 2;
    if (choice == 1) {
        func_0208aaf0(data_02102044, 1, 1);
    }
    RemoveLine(self, 1);
    self->lines[1] = func_0208a12c(data_02102044, 1, x, 0xB8, data_020f994c, text);
    func_0208aaf0(data_02102044, 1, 0);

    text = func_020b5110(data_02100e98, right);
    x    = 0x68 + (0x40 - func_020d06f4(text) * 6) / 2;
    if (choice == 2) {
        func_0208aaf0(data_02102044, 1, 1);
    }
    RemoveLine(self, 2);
    self->lines[2] = func_0208a12c(data_02102044, 1, x, 0xB8, data_020f994c, text);
    func_0208aaf0(data_02102044, 1, 0);

    func_0207f37c(self->sprite, 0);
    if (choice != 0) {
        func_0207f2bc(self->sprite, 1, 0xC0004000, choice == 1 ? 0x18 : 0x68, 0xB4, 0, 0, 0);
    }
}
