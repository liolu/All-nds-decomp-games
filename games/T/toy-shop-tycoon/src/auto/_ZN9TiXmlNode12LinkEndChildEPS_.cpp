/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
void func_0200eddc(...);
s32 _ZNK9TiXmlNode11GetDocumentEv(...);
void _ZN13TiXmlDocument8SetErrorEiPKcP16TiXmlParsingData13TiXmlEncoding(...);
extern M2C_UNK data_0207bc1c;
extern M2C_UNK data_0207be3c;
extern M2C_UNK data_0207be68;
extern M2C_UNK data_0207be74;
extern M2C_UNK data_0207bebc;

s8 *_ZN9TiXmlNode12LinkEndChildEPS_(s32 arg0, s8 *arg1) {
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r7;
    s8 *temp_r0_2;

    temp_r0 = (s32) (M2C_FIELD(arg1, s32 *, 0x10));
    if ((temp_r0 != 0) && (temp_r0 != arg0)) {
        func_0200eddc(&data_0207be3c, &data_0207be68, &data_0207bc1c, 0xAF);
    }
    var_r7 = (s32) (1);
    if (_ZNK9TiXmlNode11GetDocumentEv(arg1) != 0) {
        if (_ZNK9TiXmlNode11GetDocumentEv(arg1) != (temp_r6 = (s32) (_ZNK9TiXmlNode11GetDocumentEv(arg0)))) {
            var_r7 = (s32) (0);
        }
    }
    if (var_r7 == 0) {
        func_0200eddc(&data_0207be74, &data_0207bebc, &data_0207bc1c, 0xB0);
    }
    if (M2C_FIELD(arg1, s32 *, 0x14) == 0) {
        if (arg1 != 0) {
            ((VC0 *) (arg1))->v();
        }
        if (_ZNK9TiXmlNode11GetDocumentEv(arg0) != 0) {
            _ZN13TiXmlDocument8SetErrorEiPKcP16TiXmlParsingData13TiXmlEncoding(_ZNK9TiXmlNode11GetDocumentEv(arg0), 0x10, 0, 0,
                                                                               0);
        }
        return (s8 *) (NULL);
    }
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) (arg0);
    M2C_FIELD(arg1, s8 **, 0x24) = (s8 *) ((s8 *) M2C_FIELD(arg0, s8 **, 0x1C));
    M2C_FIELD(arg1, s32 *, 0x28) = (s32) (0);
    temp_r0_2                    = (s8 *) (M2C_FIELD(arg0, s8 **, 0x1C));
    if (temp_r0_2 != 0) {
        M2C_FIELD(temp_r0_2, s8 **, 0x28) = (s8 *) (arg1);
    } else {
        M2C_FIELD(arg0, s8 **, 0x18) = (s8 *) (arg1);
    }
    M2C_FIELD(arg0, s8 **, 0x1C) = (s8 *) (arg1);
    return (s8 *) (arg1);
}
}
