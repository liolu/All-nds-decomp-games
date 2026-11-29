#include "m2c.h"

s32 func_ov004_020b58c0(M2C_UNK);                   /* extern */
M2C_UNK func_ov004_020b5b04(M2C_UNK, void *);       /* extern */
s8 func_ov004_020b5b78(M2C_UNK);                    /* extern */
M2C_UNK func_ov004_020b5be4(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov004_020be750();                      /* extern */

void func_ov004_020c0dbc(void *arg0, M2C_UNK arg1) {
    func_ov004_020be750();
    func_ov004_020b5b04(arg1, arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0x1C) = func_ov004_020b58c0(arg1);
    M2C_FIELD(arg0, s32 *, 0x20) = func_ov004_020b58c0(arg1);
    M2C_FIELD(arg0, s8 *, 0x24)  = func_ov004_020b5b78(arg1);
    func_ov004_020b5be4(arg1, 3);
    M2C_FIELD(arg0, s32 *, 0x28) = func_ov004_020b58c0(arg1);
    func_ov004_020b5b04(arg1, arg0 + 0x2C);
    M2C_FIELD(arg0, s8 *, 0x88) = func_ov004_020b5b78(arg1);
    M2C_FIELD(arg0, s8 *, 0x89) = func_ov004_020b5b78(arg1);
    M2C_FIELD(arg0, s8 *, 0x8A) = func_ov004_020b5b78(arg1);
    M2C_FIELD(arg0, s8 *, 0x8B) = func_ov004_020b5b78(arg1);
    func_ov004_020b5b04(arg1, arg0 + 0x8C);
    func_ov004_020b5b04(arg1, arg0 + 0xA0);
}
