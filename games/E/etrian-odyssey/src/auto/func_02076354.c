#include "m2c.h"

M2C_UNK func_02006c74();                            /* extern */
s32 func_02059d9c();                                /* extern */
extern s32 data_020f0f98;

s32 func_02076354(void) {
    if ((data_020f0f98 == 0) && (func_02059d9c() == 0xC)) {
        func_02006c74();
    }
    return data_020f0f98;
}
