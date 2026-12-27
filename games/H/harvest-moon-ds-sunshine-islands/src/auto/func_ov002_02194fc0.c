#include "m2c.h"

M2C_UNK func_02009a18();                            /* extern */
M2C_UNK func_0201432c();                            /* extern */
M2C_UNK func_02014340();                            /* extern */
M2C_UNK func_02014354();                            /* extern */
M2C_UNK func_02014378();                            /* extern */
M2C_UNK func_0201439c();                            /* extern */
M2C_UNK func_020143b0();                            /* extern */
M2C_UNK func_020143c4();                            /* extern */
M2C_UNK func_02017e38();                            /* extern */
M2C_UNK func_0202837c();                            /* extern */
M2C_UNK func_02028380();                            /* extern */
M2C_UNK func_02028384();                            /* extern */
M2C_UNK func_02028424();                            /* extern */
M2C_UNK func_02028530();                            /* extern */
M2C_UNK func_0202f9bc();                            /* extern */
M2C_UNK func_02039208();                            /* extern */
s32 func_0204ecc4();                                /* extern */
M2C_UNK func_020715bc();                            /* extern */
M2C_UNK func_020ad794();                            /* extern */
M2C_UNK func_ov002_02187a54();                      /* extern */
extern s32 data_021518a4;

void func_ov002_02194fc0(void *arg0) {
    func_0201432c();
    func_02014340();
    func_02014354();
    func_02014378();
    func_0201439c();
    func_020143b0();
    func_020143c4();
    func_020ad794();
    func_02009a18();
    func_0202837c();
    func_02028384();
    func_02028380();
    func_02028424();
    *(u16 *) 0x04000304 &= ~0x8000;
    if (data_021518a4 == 1) {
        if (func_0204ecc4() != 0) {
            func_ov002_02187a54();
        } else {
            func_020715bc();
        }
    }
    func_02028530();
    M2C_FIELD(arg0, s32 *, 0x674) = 0;
    func_0202f9bc();
    func_02039208();
    func_02017e38();
}
