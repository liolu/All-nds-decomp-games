/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02018af0();                                /* extern */
s32 func_02018b00();                         /* extern */
M2C_UNK func_0201b9c8();             /* extern */
s32 func_ov003_0223f648();                          /* extern */
M2C_UNK func_ov003_02292d44();                      /* extern */
void *func_ov003_02294300();                        /* extern */
extern void *data_020ca580;

s32 func_0201b0a4(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;

    if (M2C_FIELD(arg0, s32 *, 0x128) == 0) {
        return 0;
    }
    if (func_02018af0() == 0x1B) {
        if (func_02018b00(0x10) != 0) {
            M2C_FIELD(arg0, s32 *, 0x1AE0) = 1;
            func_0201b9c8(arg0, 0x1E);
            return 1;
        }
        if (func_ov003_0223f648() > 1) {
            M2C_FIELD(data_020ca580, s8 *, 0x18) = 1;
            M2C_FIELD(arg0, s32 *, 0x12C)        = 1;
        }
        if (func_02018b00(0x18) == 0) {
            return 0;
        }
        goto block_9;
    }
block_9:
    if (M2C_FIELD(arg0, s32 *, 0x1AE0) == 1) {
        return 0;
    }
    if (M2C_FIELD(func_ov003_02294300(), s32 *, 0xEAC) & 0x1000) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 1) {
        if (M2C_FIELD(func_ov003_02294300(), s32 *, 0xEAC) & 0x2000) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (var_r0_2 == 1) {
            func_0201b9c8(arg0, 0x1F);
            if ((func_02018af0() == 0x1B) && (func_ov003_0223f648() == 1)) {
                return 0;
            }
            M2C_FIELD(data_020ca580, s8 *, 0x18) = 1;
            M2C_FIELD(arg0, s32 *, 0x12C)        = 1;
            return 1;
        }
        func_0201b9c8(arg0, 0x1E);
        return 1;
    }
    if (func_02018b00(0x10) != 0) {
        func_ov003_02294300();
        func_ov003_02292d44();
    }
    return 0;
}
