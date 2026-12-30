#include "m2c.h"

typedef struct {
    s16 width;
    s16 unk_02;
} Label;

typedef struct {
    u8 unk_000[0x320];
    u8 slots[0x9B6 - 0x320];
    Label labels[3];
    s16 windows[3];
} Obj;

void func_0208a3ac();
char *func_02066cb0();
s32 func_0208a12c();
extern s32 data_02102044;

void func_02076124(Obj *self, s32 slot) {
    char buf[0x40];
    s32 i;
    s32 j;

    func_0208a3ac(&data_02102044, 1);
    for (i = 0; i < 3; i++) {
        self->windows[i] = -1;
    }
    for (j = 0; j < 3; j++) {
        if (slot == 3 || slot == j) {
            self->labels[j].width =
                func_0208a12c(&data_02102044, 1, 0x2B, (s16) (j * 0x20 + 0x37), func_02066cb0(self->slots, j, buf));
        }
    }
}
