/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_02012c2c();                       /* extern */
M2C_UNK _ZN11TiXmlString6assignEPKcm();      /* extern */
extern M2C_UNK data_0207bbe8;

void func_02020914(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x2C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    _ZN11TiXmlString6assignEPKcm(arg0 + 0x34, &data_0207bbe8, func_02012c2c(&data_0207bbe8));
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
}
