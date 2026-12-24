/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02001230(M2C_UNK);                         /* extern */
s32 func_02008f2c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02008fd4();                            /* extern */
M2C_UNK func_0200f684(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02011680(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020799e8(M2C_UNK);                     /* extern */
M2C_UNK func_02079b10(M2C_UNK);                     /* extern */
extern void *data_020d8d88;

s32 func_0207af6c(void) {
    s32 var_r4;
    u16 temp_r0;

    var_r4 = 1;
    func_02008fd4();
    if ((func_02001230(0x20) != 0) || (func_02008f2c(1, 0, 0x78, 0x30, 0x90) != 0)) {
        if (M2C_FIELD(data_020d8d88, u16 *, 0x1066) == 1) {
            func_02079b10(0);
            var_r4                                  = 0;
            M2C_FIELD(data_020d8d88, u16 *, 0x1066) = 0U;
        } else if (func_02001230(0x20) != 0) {
            func_02079b10(1);
            M2C_FIELD(data_020d8d88, u16 *, 0x1066) = 1U;
        }
        func_0200f684(0, 4);
    }
    if ((func_02001230(0x10) != 0) || (func_02008f2c(1, 0x88, 0x100, 0x30, 0x90) != 0)) {
        if (M2C_FIELD(data_020d8d88, u16 *, 0x1066) == 0) {
            func_02079b10(1);
            var_r4                                  = 0;
            M2C_FIELD(data_020d8d88, u16 *, 0x1066) = 1U;
        } else if (func_02001230(0x10) != 0) {
            func_02079b10(0);
            M2C_FIELD(data_020d8d88, u16 *, 0x1066) = 0U;
        }
        func_0200f684(0, 4);
    }
    if (((func_02001230(1) != 0) || (func_02008f2c(1, 0, 0x78, 0x30, 0x90) != 0) ||
         (func_02008f2c(1, 0x88, 0x100, 0x30, 0x90) != 0)) &&
        (var_r4 != 0)) {
        temp_r0 = M2C_FIELD(data_020d8d88, u16 *, 0x1066);
        if (temp_r0 == 0) {
            var_r4 = 1;
        }
        if (temp_r0 == 1) {
            var_r4 = 2;
        }
        func_0200f684(0, 5);
        return var_r4;
    }
    if (func_02001230(2) != 0) {
        func_0200f684(0, 5);
        return 3;
    }
    if (M2C_FIELD(data_020d8d88, u16 *, 0x1066) == 0) {
        func_02011680(data_020d8d88 + 0x1068, 0x37, 0x6E, 1);
    } else {
        func_02011680(data_020d8d88 + 0x1068, 0xC8, 0x6E, 0);
    }
    func_020799e8(0);
    return 0;
}
