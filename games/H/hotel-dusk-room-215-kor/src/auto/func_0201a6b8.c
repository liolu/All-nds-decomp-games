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

void func_0201aa18();
void func_0201ab98(Obj *, char *, s32, s32 *, s32);
s32 func_0209dbd0(u16);
void func_020d066c(char *, const char *, s32);
extern const char data_020ecd74[];
extern const char data_020ecd7c[];
extern const char data_020ecd8c[];
extern const char data_020ecd9c[];
extern const char data_020ecdac[];
extern const char data_020ecdbc[];
extern u16 data_021105f8;

s32 func_0201a6b8(Obj *self) {
    s32 ret = 1;

    switch (self->state) {
        case 0:
            if (self->unk_08 == 0) {
                ret = 0;
            } else {
                self->state = 1;
                func_0201aa18(self);
            }
            break;
        case 1: {
            char name[256] = {0};
            if (self->unk_06 == 0) {
                self->unk_08 = 0;
                func_020d066c(name, data_020ecd74, func_0209dbd0(data_021105f8));
            }
            func_0201ab98(self, name, 4, self->unk_0C, self->unk_2C[0]);
            break;
        }
        case 4: {
            char name[256] = {0};
            if (self->unk_06 == 0) {
                func_020d066c(name, data_020ecd7c, func_0209dbd0(data_021105f8));
            }
            func_0201ab98(self, name, 5, &self->unk_18, self->unk_38);
            break;
        }
        case 5: {
            char name[256] = {0};
            if (self->unk_06 == 0) {
                func_020d066c(name, data_020ecd8c, func_0209dbd0(data_021105f8));
            }
            func_0201ab98(self, name, 6, &self->unk_1C, self->unk_40);
            break;
        }
        case 6: {
            char name[256] = {0};
            if (self->unk_06 == 0) {
                func_020d066c(name, data_020ecd9c, func_0209dbd0(data_021105f8));
            }
            func_0201ab98(self, name, 7, &self->unk_20, self->unk_48);
            break;
        }
        case 7: {
            char name[256] = {0};
            if (self->unk_06 == 0) {
                func_020d066c(name, data_020ecdac, func_0209dbd0(data_021105f8));
            }
            func_0201ab98(self, name, 8, &self->unk_24, self->unk_4C);
            break;
        }
        case 8: {
            char name[256] = {0};
            if (self->unk_06 == 0) {
                func_020d066c(name, data_020ecdbc, func_0209dbd0(data_021105f8));
            }
            func_0201ab98(self, name, 0, &self->unk_28, self->unk_50);
            break;
        }
    }
    return ret;
}
