#include "m2c.h"

typedef struct {
    s32 unk_0;
    s32 unk_4;
    u8 menu[0x28];
} Self;

extern s32 data_020fdb1c;
extern u8 data_020fdc80[];
extern u8 data_02100ddc[];
void func_0206cc44(Self *self);
s32 func_0200952c(void *input, s32 button);
s32 func_0209bfb0(void *menu);
void func_0209c600(void *menu);
void func_020b66f4(void *text);

s32 func_0206cb44(Self *self) {
    s32 result   = 0;
    s32 choice   = func_0209bfb0(self->menu);
    s32 language = data_020fdb1c;

    switch (choice) {
        case 0:
            break;
        case 1:
            data_020fdb1c = choice;
            break;
        case 2:
            data_020fdb1c = choice;
            break;
        case 3:
            data_020fdb1c = choice;
            break;
        case 4:
            data_020fdb1c = choice;
            break;
        case 5:
            data_020fdb1c = choice;
            break;
        case 6:
            data_020fdb1c = choice;
            break;
    }
    if (language != data_020fdb1c) {
        func_0206cc44(self);
        func_020b66f4(data_02100ddc);
    }
    if (func_0200952c(data_020fdc80, 5) != 0) {
        func_0209c600(self->menu);
        result = 2;
    }
    return result;
}
