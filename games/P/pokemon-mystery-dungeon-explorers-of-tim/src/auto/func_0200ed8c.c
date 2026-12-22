#include "m2c.h"

M2C_UNK func_0200e6a0();                            /* extern */
extern s32 data_020a7e8c;

void func_0200ed8c(s32 arg0) {
    M2C_FIELD((data_020a7e8c + (arg0 * 2)), s16 *, 0x25E) = 0;
    M2C_FIELD((data_020a7e8c + (arg0 * 2)), s16 *, 0xA2E) = 0;
    func_0200e6a0();
}
