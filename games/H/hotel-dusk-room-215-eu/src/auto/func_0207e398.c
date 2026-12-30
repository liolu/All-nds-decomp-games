#include "m2c.h"

typedef struct {
    u8 pad_000[0x306];
    u8 step;
} Obj;

void func_0206eb74();
void func_0206ea70();
void func_0206eb1c();
void func_0206ec94();
s32 func_0206dd0c();
extern void *data_020fb8f8[];

s32 func_0207e398(Obj *self, s32 other) {
    switch (self->step) {
        case 0:
            func_0206eb74(self, 1, 0, 0, 0, 0, 0);
            func_0206eb74(self, 1, 1, 0x70, 0, 0x100, 0xC0);
            func_0206ea70(self, 1, 0, 0x1F, 1);
            func_0206ea70(self, 1, 1, 0x1F, 1);
            func_0206eb1c(self, 1, 0x1D, 1);
            func_0206ec94(self, 1, 3);
            func_0206eb74(self, 0, 0, 0, 0, 0, 0);
            func_0206ea70(self, 0, 0, 0x1F, 1);
            func_0206eb1c(self, 0, 0xB, 1);
            func_0206ec94(self, 0, 3);
            self->step++;
            break;
        case 1:
            if (func_0206dd0c(self, 1, 1, other != 0 ? data_020fb8f8[1] : data_020fb8f8[3]) != 0) {
                self->step++;
            }
            break;
        case 2:
            self->step = 0;
            return 1;
    }
    return 0;
}
