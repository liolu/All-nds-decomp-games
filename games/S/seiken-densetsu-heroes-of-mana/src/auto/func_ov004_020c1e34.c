#include "m2c.h"

s32 func_ov004_020b58c0(M2C_UNK);                   /* extern */
M2C_UNK func_ov004_020b5b04(M2C_UNK, void *);       /* extern */
s8 func_ov004_020b5b78(M2C_UNK);                    /* extern */
s32 func_ov004_020b5b94(M2C_UNK);                   /* extern */
M2C_UNK func_ov004_020b5be4(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov004_020be750();                      /* extern */

void func_ov004_020c1e34(void *arg0, M2C_UNK arg1) {
    func_ov004_020be750();
    func_ov004_020b5b04(arg1, arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0x1C) = func_ov004_020b58c0(arg1);
    M2C_FIELD(arg0, s8 *, 0x20)  = func_ov004_020b5b78(arg1);
    func_ov004_020b5be4(arg1, 3);
    M2C_FIELD(arg0, s32 *, 0x24) = func_ov004_020b5b94(arg1);
    M2C_FIELD(arg0, s32 *, 0x28) = func_ov004_020b5b94(arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = func_ov004_020b5b94(arg1);
    func_ov004_020b5be4(arg1, 2);
    M2C_FIELD(arg0, s32 *, 0x30) = func_ov004_020b58c0(arg1);
    func_ov004_020b5b04(arg1, arg0 + 0x34);
    M2C_FIELD(arg0, s8 *, 0x90) = func_ov004_020b5b78(arg1);
    M2C_FIELD(arg0, s8 *, 0x91) = func_ov004_020b5b78(arg1);
    M2C_FIELD(arg0, s8 *, 0x92) = func_ov004_020b5b78(arg1);
    func_ov004_020b5be4(arg1, 1);
    func_ov004_020b5b04(arg1, arg0 + 0x94);
    func_ov004_020b5b04(arg1, arg0 + 0xA8);
}
