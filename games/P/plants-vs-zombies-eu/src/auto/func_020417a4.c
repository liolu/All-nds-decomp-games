/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02038f2c();                      /* extern */
M2C_UNK func_02040b68();           /* extern */
M2C_UNK func_020426dc();                            /* extern */
extern M2C_UNK data_020e2c04;
extern M2C_UNK data_020e2d90;
extern M2C_UNK data_020e2db4;
extern void *data_02107b4c;

void *func_020417a4(void *arg0) {
    func_020426dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e2c04;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020e2d90;
    func_02038f2c(arg0 + 0x570);
    func_02038f2c(arg0 + 0x57C);
    func_02038f2c(arg0 + 0x588);
    func_02038f2c(arg0 + 0x594);
    func_02038f2c(arg0 + 0x5A4);
    func_02038f2c(arg0 + 0x5BC);
    func_02038f2c(arg0 + 0x5C8);
    func_02038f2c(arg0 + 0x5D4);
    func_02038f2c(arg0 + 0x5E0);
    data_02107b4c                 = arg0;
    M2C_FIELD(arg0, s32 *, 0x5F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x5F4) = 0;
    M2C_FIELD(arg0, s8 *, 0x5F8)  = 0;
    M2C_FIELD(arg0, s8 *, 0x5EC)  = 0;
    M2C_FIELD(arg0, s8 *, 0x5ED)  = 0;
    M2C_FIELD(arg0, s32 *, 0x5A0) = 0;
    func_02040b68(arg0 + 0x5A4, &data_020e2db4);
    M2C_FIELD(arg0, s8 *, 0x5B4)  = 0;
    M2C_FIELD(arg0, s8 *, 0x5B5)  = 0;
    M2C_FIELD(arg0, s32 *, 0x5B0) = 0;
    return arg0;
}
