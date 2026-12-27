#include "m2c.h"

M2C_UNK func_01ffd750();                /* extern */
M2C_UNK func_01ffe140();                         /* extern */
s32 func_0200b9d0();                                /* extern */
s32 func_02011a38();                                /* extern */
void *func_0201e334();                            /* extern */
M2C_UNK func_0204b0a0();            /* extern */
void *func_02082f40();                           /* extern */
s32 func_0208bbcc();                                /* extern */
s32 func_0208c048();                                /* extern */
void *func_0208c3c0();                              /* extern */
s32 func_0208cf34();                             /* extern */
s32 func_0208d270();                             /* extern */
extern u8 data_02164f82;
extern u8 data_02165068;

void func_0208c76c(void) {
    s32 temp_r0;
    s32 var_r10;
    void *temp_r7;

    if (data_02164f82 == 0xE) {
        return;
    }
    if ((M2C_FIELD(func_0201e334(data_02165068), u16 *, 0x58) != 0x71) &&
        (M2C_FIELD(func_0201e334(data_02165068), u16 *, 0x58) != 1)) {
        return;
    }
    if (func_02011a38() != 0x10) {
        return;
    }
    if (func_0200b9d0() == 0) {
        return;
    }
    var_r10 = 0;
    do {
        temp_r0 = func_0208d270(var_r10);
        if ((temp_r0 != -1) && (temp_r0 != func_0208bbcc()) &&
            (M2C_FIELD((func_0208c3c0() + (temp_r0 * 4)), s32 *, 0x1A4) == 0) &&
            (M2C_FIELD(func_02082f40(temp_r0), u8 *, 6) == 0xE)) {
            func_01ffd750(0xF, (temp_r0 * 0xE) + (func_0208c048() + 8));
            func_01ffe140(func_0208cf34(temp_r0) + 7);
            temp_r7                                                                           = func_0208c3c0();
            M2C_FIELD((temp_r7 + (M2C_FIELD(func_0208c3c0(), s32 *, 0xE8) * 4)), s32 *, 0xDC) = temp_r0;
            func_0204b0a0(0x36, 0);
            M2C_FIELD((func_0208c3c0() + (temp_r0 * 4)), s32 *, 0x1A4) = 1;
        }
        var_r10 += 1;
    } while (var_r10 < 4);
}
