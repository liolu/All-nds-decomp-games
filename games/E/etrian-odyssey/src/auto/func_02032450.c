#include "m2c.h"

M2C_UNK func_02007688(void *, M2C_UNK, s32);        /* extern */
M2C_UNK func_0200771c(M2C_UNK, void *, M2C_UNK);    /* extern */
M2C_UNK func_020321f4(void *, void *, void *, void *, void *); /* extern */
void *func_0205960c(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK func_02032500;

void *func_02032450(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    void *temp_r0;

    temp_r0 = func_0205960c(&func_02032500, 0, 0, 0, 0x544, 2);
    if (temp_r0 != NULL) {
        func_02007688(temp_r0, 0, 0x544);
        func_0200771c(arg1, temp_r0 + 0x3C, 0x134);
        func_0200771c(arg2, temp_r0 + 0x170, 0xA8);
        M2C_FIELD(temp_r0, s32 *, 0x21C) = arg3;
        M2C_FIELD(temp_r0, s32 *, 0x218) = arg0;
        func_020321f4(temp_r0 + 0x170, temp_r0 + 0x2C, temp_r0 + 0x34, temp_r0 + 0x10, temp_r0 + 0x1C);
        M2C_FIELD(temp_r0, s32 *, 0x220) = arg4;
    }
    return temp_r0;
}
