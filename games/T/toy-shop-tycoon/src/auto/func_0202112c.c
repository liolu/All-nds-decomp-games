/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

M2C_UNK _ZN9TiXmlNodeC2ENS_8NodeTypeE();             /* extern */
M2C_UNK _ZNK16TiXmlDeclaration6CopyToEPS_();             /* extern */
void *func_02027118();              /* extern */
extern M2C_UNK data_0207bdf0;
extern M2C_UNK _ZN11TiXmlString8nullrep_E;

void *func_0202112c(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_02027118(0x38, 2);
    if (temp_r0 != NULL) {
        _ZN9TiXmlNodeC2ENS_8NodeTypeE(temp_r0, 5);
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_0207bdf0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x2C) = &_ZN11TiXmlString8nullrep_E;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x30) = &_ZN11TiXmlString8nullrep_E;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x34) = &_ZN11TiXmlString8nullrep_E;
    }
    if (temp_r0 == NULL) {
        return NULL;
    }
    _ZNK16TiXmlDeclaration6CopyToEPS_(arg0, temp_r0);
    return temp_r0;
}
