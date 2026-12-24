/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_02012c2c();                         /* extern */
M2C_UNK func_02020000();                            /* extern */
s32 _ZNK9TiXmlNode11GetDocumentEv();                             /* extern */
M2C_UNK _ZN17TiXmlAttributeSet3AddEP14TiXmlAttribute();                 /* extern */
s32 _ZNK17TiXmlAttributeSet4FindEPKc();                             /* extern */
M2C_UNK _ZN13TiXmlDocument8SetErrorEiPKcP16TiXmlParsingData13TiXmlEncoding(); /* extern */
M2C_UNK _ZN11TiXmlString6assignEPKcm();        /* extern */
void *func_02027118();              /* extern */
extern M2C_UNK data_0207c2c8;
extern M2C_UNK _ZN11TiXmlString8nullrep_E;

void func_020206b4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r0_3;
    void *temp_r0_2;

    temp_r0 = _ZNK17TiXmlAttributeSet4FindEPKc(arg0 + 0x2C);
    if (temp_r0 != 0) {
        _ZN11TiXmlString6assignEPKcm(temp_r0 + 0x18, arg2, func_02012c2c(arg2));
        return;
    }
    temp_r0_2 = func_02027118(0x24, 2);
    if (temp_r0_2 != NULL) {
        func_02020000();
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0)    = &data_0207c2c8;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0x14) = &_ZN11TiXmlString8nullrep_E;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0x18) = &_ZN11TiXmlString8nullrep_E;
        _ZN11TiXmlString6assignEPKcm(temp_r0_2 + 0x14, arg1, func_02012c2c(arg1));
        _ZN11TiXmlString6assignEPKcm(temp_r0_2 + 0x18, arg2, func_02012c2c(arg2));
        M2C_FIELD(temp_r0_2, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x20) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x1C) = 0;
    }
    if (temp_r0_2 != NULL) {
        _ZN17TiXmlAttributeSet3AddEP14TiXmlAttribute(arg0 + 0x2C, temp_r0_2);
        return;
    }
    temp_r0_3 = _ZNK9TiXmlNode11GetDocumentEv(arg0);
    if (temp_r0_3 == 0) {
        return;
    }
    _ZN13TiXmlDocument8SetErrorEiPKcP16TiXmlParsingData13TiXmlEncoding(temp_r0_3, 3, 0, 0, 0);
}
