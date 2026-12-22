#include "m2c.h"

M2C_UNK func_020368d0();                     /* extern */
M2C_UNK func_020727d8();                            /* extern */
s32 func_020831ec();               /* extern */
extern s32 data_020aecdc;

s32 func_020726b0(void *arg0) {
    if (func_020831ec(data_020aecdc, arg0 + 0xAC, 0x48) != 0) {
        func_020368d0(0x12);
        func_020727d8();
    }
    if (M2C_FIELD(arg0, s32 *, 0xAC) != 0x73696D53) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB0) != 1) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB8) != 0) {
        return 1;
    }
    return 0;
}
