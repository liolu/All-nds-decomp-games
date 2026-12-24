/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02020000();                            /* extern */
extern M2C_UNK data_0207c2c8;
extern M2C_UNK _ZN11TiXmlString8nullrep_E;

void *_ZN14TiXmlAttributeC1Ev(void *arg0) {
    func_02020000();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0207c2c8;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &_ZN11TiXmlString8nullrep_E;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &_ZN11TiXmlString8nullrep_E;
    M2C_FIELD(arg0, s32 *, 0x10)      = 0;
    M2C_FIELD(arg0, s32 *, 0x20)      = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)      = 0;
    return arg0;
}
