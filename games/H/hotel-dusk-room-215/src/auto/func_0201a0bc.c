#include "m2c.h"

typedef struct {
    s32 unk_00;
    s16 state;
    s16 unk_06;
    u8 unk_08;
    s32 unk_0C[3];
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C[3];
    s32 unk_38;
    s32 unk_3C;
    s32 unk_40;
    s32 unk_44;
    s32 unk_48;
    s32 unk_4C;
    s32 unk_50;
} Obj;

void func_0201a41c();
void func_0201a59c(Obj *, char *, s32, s32 *, s32);
s32 func_0209c124(u16);
void func_020d0218(char *, const char *, s32);
extern const char data_020eb6c8[];
extern const char data_020eb6d0[];
extern const char data_020eb6e0[];
extern const char data_020eb6f0[];
extern const char data_020eb700[];
extern const char data_020eb710[];
extern u16 data_0211018c;

s32 func_0201a0bc(Obj *self) {
    s32 ret = 1;

    switch (self->state) {
        case 0:
            if (self->unk_08 == 0) {
                ret = 0;
            } else {
                self->state = 1;
                func_0201a41c(self);
            }
            break;
        case 1: {
            char name[256] = {0};
            if (self->unk_06 == 0) {
                self->unk_08 = 0;
                func_020d0218(name, data_020eb6c8, func_0209c124(data_0211018c));
            }
            func_0201a59c(self, name, 4, self->unk_0C, self->unk_2C[0]);
            break;
        }
        case 4: {
            char name[256] = {0};
            if (self->unk_06 == 0) {
                func_020d0218(name, data_020eb6d0, func_0209c124(data_0211018c));
            }
            func_0201a59c(self, name, 5, &self->unk_18, self->unk_38);
            break;
        }
        case 5: {
            char name[256] = {0};
            if (self->unk_06 == 0) {
                func_020d0218(name, data_020eb6e0, func_0209c124(data_0211018c));
            }
            func_0201a59c(self, name, 6, &self->unk_1C, self->unk_40);
            break;
        }
        case 6: {
            char name[256] = {0};
            if (self->unk_06 == 0) {
                func_020d0218(name, data_020eb6f0, func_0209c124(data_0211018c));
            }
            func_0201a59c(self, name, 7, &self->unk_20, self->unk_48);
            break;
        }
        case 7: {
            char name[256] = {0};
            if (self->unk_06 == 0) {
                func_020d0218(name, data_020eb700, func_0209c124(data_0211018c));
            }
            func_0201a59c(self, name, 8, &self->unk_24, self->unk_4C);
            break;
        }
        case 8: {
            char name[256] = {0};
            if (self->unk_06 == 0) {
                func_020d0218(name, data_020eb710, func_0209c124(data_0211018c));
            }
            func_0201a59c(self, name, 0, &self->unk_28, self->unk_50);
            break;
        }
    }
    return ret;
}
