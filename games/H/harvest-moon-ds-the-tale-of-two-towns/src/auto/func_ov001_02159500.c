/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02130b54();               /* extern */
s32 func_ov001_02158784();                        /* extern */
s32 func_ov001_021587d0();                        /* extern */
s32 func_ov001_02158814();                        /* extern */
s32 func_ov001_02158878();                          /* extern */
s32 func_ov001_02158c78();                   /* extern */
extern u8 data_0204fc6b;
extern void *data_ov001_02259d58;

s32 func_ov001_02159500(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((func_ov001_02158784(M2C_FIELD(data_ov001_02259d58, u8 *, 0xBE)) != 0) &&
        (M2C_FIELD(data_ov001_02259d58, u8 *, 0xD4) != 0)) {
        if (arg0 != 0) {
            func_ov001_02130b54(0x65);
        }
        M2C_FIELD(data_ov001_02259d58, u8 *, 0xD4) = 0U;
        return 1;
    }
    if ((func_ov001_021587d0(M2C_FIELD(data_ov001_02259d58, u8 *, 0xBE)) != 0) && (data_0204fc6b != 0xFF) &&
        (M2C_FIELD(data_ov001_02259d58, u8 *, 0xD4) != 1)) {
        if (arg0 != 0) {
            func_ov001_02130b54(0x65);
        }
        M2C_FIELD(data_ov001_02259d58, u8 *, 0xD4) = 1U;
        return 1;
    }
    if ((func_ov001_02158814(M2C_FIELD(data_ov001_02259d58, u8 *, 0xBE)) != 0) &&
        (M2C_FIELD(data_ov001_02259d58, u8 *, 0xD4) != 2)) {
        if (arg0 != 0) {
            func_ov001_02130b54(0x65);
        }
        M2C_FIELD(data_ov001_02259d58, u8 *, 0xD4) = 2U;
        return 1;
    }
    if ((func_ov001_021587d0(M2C_FIELD(data_ov001_02259d58, u8 *, 0xBE)) != 0) && (data_0204fc6b != 0xFF)) {
        if (func_ov001_02158878() == 0) {
            return 0;
        }
        goto block_34;
    }
    if ((func_ov001_02158814(M2C_FIELD(data_ov001_02259d58, u8 *, 0xBE)) != 0) && (data_0204fc6b != 0xFF)) {
        return 0;
    }
    if ((func_ov001_02158878() == 0) && (func_ov001_02158c78(4) == 0)) {
        return 0;
    }
block_34:
    if (M2C_FIELD(data_ov001_02259d58, u8 *, 0xD4) != 3) {
        if (arg0 != 0) {
            func_ov001_02130b54(0x65);
        }
        var_r4 = 1;
    }
    M2C_FIELD(data_ov001_02259d58, u8 *, 0xD4) = 3U;
    return var_r4;
}
