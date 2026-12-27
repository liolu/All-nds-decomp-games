#include "m2c.h"

typedef struct {
    u8 pad_000[0x33C];
    s16 lines[3];
    u8 pad_342[6];
    u8 sprite[0x68];
} Obj;

void func_02089ed4();
char *func_020b4df0();
s32 func_02089d68();
u32 func_020d0408();
void func_0208a3e8();
void func_0207ef2c();
void func_0207ee6c();
extern u8 data_02101b44[];
extern u8 data_02100998[];
extern u8 data_020f9158[];

static inline void RemoveLine(Obj *self, s32 index) {
    if (self->lines[index] != -1) {
        func_02089ed4(data_02101b44, (u16) self->lines[index], 1);
    }
}

void func_0207d534(Obj *self, s32 title, s32 left, s32 right, s32 choice) {
    char *text;
    s16 x;

    RemoveLine(self, 0);
    self->lines[0] = func_02089d68(data_02101b44, 1, 0x18, 0xA8, data_020f9158, func_020b4df0(data_02100998, title));

    text = func_020b4df0(data_02100998, left);
    x    = 0x18 + (0x40 - func_020d0408(text) * 6) / 2;
    if (choice == 1) {
        func_0208a3e8(data_02101b44, 1, 1);
    }
    RemoveLine(self, 1);
    self->lines[1] = func_02089d68(data_02101b44, 1, x, 0xB8, data_020f9158, text);
    func_0208a3e8(data_02101b44, 1, 0);

    text = func_020b4df0(data_02100998, right);
    x    = 0x68 + (0x40 - func_020d0408(text) * 6) / 2;
    if (choice == 2) {
        func_0208a3e8(data_02101b44, 1, 1);
    }
    RemoveLine(self, 2);
    self->lines[2] = func_02089d68(data_02101b44, 1, x, 0xB8, data_020f9158, text);
    func_0208a3e8(data_02101b44, 1, 0);

    func_0207ef2c(self->sprite, 0);
    if (choice != 0) {
        func_0207ee6c(self->sprite, 1, 0xC0004000, choice == 1 ? 0x18 : 0x68, 0xB4, 0, 0, 0);
    }
}
