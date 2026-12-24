/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_02012c2c();                         /* extern */
M2C_UNK _ZN9TiXmlNodeC2ENS_8NodeTypeE();             /* extern */
M2C_UNK func_02020914();                      /* extern */
M2C_UNK _ZN11TiXmlString6assignEPKcm();        /* extern */
extern M2C_UNK data_0207c338;
extern M2C_UNK _ZN11TiXmlString8nullrep_E;

void *func_020209a8(void *arg0, M2C_UNK arg1) {
    _ZN9TiXmlNodeC2ENS_8NodeTypeE(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0207c338;
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &_ZN11TiXmlString8nullrep_E;
    M2C_FIELD(arg0, s32 *, 0x40)      = -1;
    M2C_FIELD(arg0, s32 *, 0x3C)      = -1;
    M2C_FIELD(arg0, s32 *, 0x38)      = 4;
    M2C_FIELD(arg0, s8 *, 0x44)       = 0;
    _ZN11TiXmlString6assignEPKcm(arg0 + 0x20, arg1, func_02012c2c(arg1));
    func_02020914(arg0);
    return arg0;
}
