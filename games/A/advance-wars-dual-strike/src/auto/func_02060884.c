/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0202562c();                                /* extern */
s32 func_020256cc();                            /* extern */
M2C_UNK func_020268f4();                            /* extern */
s32 func_02060b7c();                         /* extern */
s32 func_02060d30();                         /* extern */
s32 func_02060ef8();                         /* extern */
s32 func_02060f34();                         /* extern */
u8 func_02060f70();                          /* extern */
u8 func_02061050();                          /* extern */
u8 func_02061110();                                 /* extern */
u8 func_0206120c();                                 /* extern */
extern void *data_0218c974;
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_02060884(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    u16 temp_r1_3;
    u16 temp_r1_4;
    u8 var_r0;

    var_r0  = *arg0;
    temp_r1 = M2C_FIELD(data_0218c974, u16 *, 2) & 0x40;
    if (temp_r1 != 0) {
        var_r0 = func_02061050(var_r0, temp_r1);
    }
    temp_r1_2 = M2C_FIELD(data_0218c974, u16 *, 2) & 0x80;
    if (temp_r1_2 != 0) {
        var_r0 = func_02060f70(var_r0, temp_r1_2);
    }
    if ((M2C_FIELD(data_0218c974, u16 *, 2) & 0x20) &&
        (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x58) != 1)) {
        var_r0 = func_0206120c();
    }
    if ((M2C_FIELD(data_0218c974, u16 *, 2) & 0x10) &&
        (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x58) != 1)) {
        var_r0 = func_02061110();
    }
    if (var_r0 != *arg0) {
        func_020268f4();
    }
    if ((M2C_FIELD(data_0218c974, u16 *, 0) & 0x300) != 0x300) {
        temp_r1_3 = M2C_FIELD(data_0218c974, u16 *, 2);
        if (temp_r1_3 & 0x200) {
            return func_02060f34(0);
        }
        if (temp_r1_3 & 0x100) {
            return func_02060ef8(0);
        }
        goto block_17;
    }
block_17:
    temp_r1_4 = M2C_FIELD(data_0218c974, u16 *, 4);
    if (temp_r1_4 & 0x400) {
        return func_02060d30(0);
    }
    if (temp_r1_4 & 0x800) {
        return func_02060b7c(0);
    }
    if (temp_r1_4 & 1) {
        return func_020256cc(arg0);
    }
    temp_r0 = temp_r1_4 & 2;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_0202562c();
}
