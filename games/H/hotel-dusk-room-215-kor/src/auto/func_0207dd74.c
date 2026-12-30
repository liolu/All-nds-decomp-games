#include "m2c.h"

typedef struct {
    u8 pad_000[0x306];
    u8 step;
} Obj;

void func_0206e7f4();
void func_0206e6f0();
void func_0206e79c();
void func_0206e914();
s32 func_0206d98c();
extern void *data_020f8f08[];

s32 func_0207dd74(Obj *self, s32 other) {
    switch (self->step) {
        case 0:
            func_0206e7f4(self, 1, 0, 0, 0, 0, 0);
            func_0206e7f4(self, 1, 1, 0x70, 0, 0x100, 0xC0);
            func_0206e6f0(self, 1, 0, 0x1F, 1);
            func_0206e6f0(self, 1, 1, 0x1F, 1);
            func_0206e79c(self, 1, 0x1D, 1);
            func_0206e914(self, 1, 3);
            func_0206e7f4(self, 0, 0, 0, 0, 0, 0);
            func_0206e6f0(self, 0, 0, 0x1F, 1);
            func_0206e79c(self, 0, 0xB, 1);
            func_0206e914(self, 0, 3);
            self->step++;
            break;
        case 1:
            if (func_0206d98c(self, 1, 1, other != 0 ? data_020f8f08[0] : data_020f8f08[2]) != 0) {
                self->step++;
            }
            break;
        case 2:
            self->step = 0;
            return 1;
    }
    return 0;
}
