#include "m2c.h"

typedef struct {
    u8 pad_000[0x306];
    u8 step;
} Obj;

void func_0206d95c();
void func_0206d858();
void func_0206d904();
void func_0206da7c();
s32 func_0206caf4();
extern void *data_020f8fb8[];

s32 func_0207cc3c(Obj *self, s32 other) {
    switch (self->step) {
        case 0:
            func_0206d95c(self, 1, 0, 0, 0, 0, 0);
            func_0206d95c(self, 1, 1, 0x70, 0, 0x100, 0xC0);
            func_0206d858(self, 1, 0, 0x1F, 1);
            func_0206d858(self, 1, 1, 0x1F, 1);
            func_0206d904(self, 1, 0x1D, 1);
            func_0206da7c(self, 1, 3);
            func_0206d95c(self, 0, 0, 0, 0, 0, 0);
            func_0206d858(self, 0, 0, 0x1F, 1);
            func_0206d904(self, 0, 0xB, 1);
            func_0206da7c(self, 0, 3);
            self->step++;
            break;
        case 1:
            if (func_0206caf4(self, 1, 1, other != 0 ? data_020f8fb8[1] : data_020f8fb8[3]) != 0) {
                self->step++;
            }
            break;
        case 2:
            self->step = 0;
            return 1;
    }
    return 0;
}
