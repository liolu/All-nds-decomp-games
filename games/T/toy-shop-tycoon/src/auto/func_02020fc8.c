/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

M2C_UNK _ZN9TiXmlNodeC2ENS_8NodeTypeE();         /* extern */
M2C_UNK _ZNK9TiXmlNode6CopyToEPS_();         /* extern */
M2C_UNK **func_02027118();          /* extern */
extern M2C_UNK data_0207bc60;

M2C_UNK **func_02020fc8(M2C_UNK arg0) {
    M2C_UNK **temp_r0;

    temp_r0 = func_02027118(0x2C, 2);
    if (temp_r0 != NULL) {
        _ZN9TiXmlNodeC2ENS_8NodeTypeE(temp_r0, 2);
        *temp_r0 = &data_0207bc60;
    }
    if (temp_r0 == NULL) {
        return NULL;
    }
    _ZNK9TiXmlNode6CopyToEPS_(arg0, temp_r0);
    return temp_r0;
}
