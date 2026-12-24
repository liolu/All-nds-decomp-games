/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02020000();                            /* extern */
extern M2C_UNK data_0207bd50;
extern M2C_UNK _ZN11TiXmlString8nullrep_E;

void *_ZN9TiXmlNodeC2ENS_8NodeTypeE(void *arg0, s32 arg1) {
    func_02020000();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0207bd50;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &_ZN11TiXmlString8nullrep_E;
    M2C_FIELD(arg0, s32 *, 0x10)      = 0;
    M2C_FIELD(arg0, s32 *, 0x14)      = arg1;
    M2C_FIELD(arg0, s32 *, 0x18)      = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    M2C_FIELD(arg0, s32 *, 0x28)      = 0;
    return arg0;
}
