/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0200eddc(); /* extern */
s32 func_02012c2c();                             /* extern */
M2C_UNK _ZN16TiXmlParsingData5StampEPKc13TiXmlEncoding();               /* extern */
M2C_UNK _ZN11TiXmlCursoraSERKS_();                 /* extern */
M2C_UNK _ZN11TiXmlString6assignEPKcm();            /* extern */
extern M2C_UNK data_0207c168;
extern M2C_UNK data_0207c264;
extern M2C_UNK data_0207c4f0;
extern M2C_UNK data_0207c51c;

void _ZN13TiXmlDocument8SetErrorEiPKcP16TiXmlParsingData13TiXmlEncoding(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r7;

    if (M2C_FIELD(arg0, u8 *, 0x2C) != 0) {
        return;
    }
    if ((arg1 <= 0) || (arg1 >= 0x11)) {
        func_0200eddc(&data_0207c4f0, &data_0207c51c, &data_0207c264, 0x326);
    }
    M2C_FIELD(arg0, u8 *, 0x2C)  = 1U;
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    temp_r7                      = *((M2C_UNK *) ((s8 *) &data_0207c168 + (arg1 * 4)));
    _ZN11TiXmlString6assignEPKcm(arg0 + 0x34, temp_r7, func_02012c2c(temp_r7));
    M2C_FIELD(arg0, s32 *, 0x40) = -1;
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    if (arg2 == 0) {
        return;
    }
    if (arg3 == 0) {
        return;
    }
    _ZN16TiXmlParsingData5StampEPKc13TiXmlEncoding(arg3, arg2, arg4);
    _ZN11TiXmlCursoraSERKS_(arg0 + 0x3C, arg3);
}
