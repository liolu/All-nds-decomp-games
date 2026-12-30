#include "m2c.h"

typedef struct {
    s32 unk_0;
    s32 unk_4;
    u8 menu[0x28];
} Self;

extern s32 data_02100bbc;
extern u8 data_02100d20[];
extern u8 data_02103e78[];
void func_0206cfa4(Self *self);
s32 func_020095e8(void *input, s32 button);
s32 func_0209c04c(void *menu);
void func_0209c69c(void *menu);
void func_020b6f44(void *text);

s32 func_0206cea4(Self *self) {
    s32 result   = 0;
    s32 choice   = func_0209c04c(self->menu);
    s32 language = data_02100bbc;

    switch (choice) {
        case 0:
            break;
        case 1:
            data_02100bbc = choice;
            break;
        case 2:
            data_02100bbc = choice;
            break;
        case 3:
            data_02100bbc = choice;
            break;
        case 4:
            data_02100bbc = choice;
            break;
        case 5:
            data_02100bbc = choice;
            break;
        case 6:
            data_02100bbc = choice;
            break;
    }
    if (language != data_02100bbc) {
        func_0206cfa4(self);
        func_020b6f44(data_02103e78);
    }
    if (func_020095e8(data_02100d20, 5) != 0) {
        func_0209c69c(self->menu);
        result = 2;
    }
    return result;
}
