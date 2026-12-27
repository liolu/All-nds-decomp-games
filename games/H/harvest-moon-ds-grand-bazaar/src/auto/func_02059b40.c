#include "m2c.h"

M2C_UNK func_02020480();                     /* extern */
s32 func_02058bcc();                              /* extern */
s32 func_02058c18();                              /* extern */
s32 func_02058c5c();                              /* extern */
s32 func_02058d94();                                /* extern */
s32 func_0205932c();                         /* extern */
extern u8 data_0215cc6b;
extern void *data_02266630;

s32 func_02059b40(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((func_02058bcc(M2C_FIELD(data_02266630, u8 *, 0xBE)) != 0) && (M2C_FIELD(data_02266630, u8 *, 0xD4) != 0)) {
        if (arg0 != 0) {
            func_02020480(0x65);
        }
        M2C_FIELD(data_02266630, u8 *, 0xD4) = 0U;
        return 1;
    }
    if ((func_02058c18(M2C_FIELD(data_02266630, u8 *, 0xBE)) != 0) && (data_0215cc6b != 0xFF)) {
        if (M2C_FIELD(data_02266630, u8 *, 0xD4) != 1) {
            if (arg0 != 0) {
                func_02020480(0x65);
            }
            M2C_FIELD(data_02266630, u8 *, 0xD4) = 1U;
            return 1;
        }
        goto block_13;
    }
block_13:
    if ((func_02058c5c(M2C_FIELD(data_02266630, u8 *, 0xBE)) != 0) && (M2C_FIELD(data_02266630, u8 *, 0xD4) != 2)) {
        if (arg0 != 0) {
            func_02020480(0x65);
        }
        M2C_FIELD(data_02266630, u8 *, 0xD4) = 2U;
        return 1;
    }
    if ((func_02058c18(M2C_FIELD(data_02266630, u8 *, 0xBE)) != 0) && (data_0215cc6b != 0xFF)) {
        if (func_02058d94() == 0) {
            return 0;
        }
        goto block_30;
    }
    if ((func_02058c5c(M2C_FIELD(data_02266630, u8 *, 0xBE)) != 0) && (data_0215cc6b != 0xFF)) {
        return 0;
    }
    if ((func_02058d94() == 0) && (func_0205932c(4) == 0)) {
        return 0;
    }
block_30:
    if (M2C_FIELD(data_02266630, u8 *, 0xD4) != 3) {
        if (arg0 != 0) {
            func_02020480(0x65);
        }
        var_r4 = 1;
    }
    M2C_FIELD(data_02266630, u8 *, 0xD4) = 3U;
    return var_r4;
}
