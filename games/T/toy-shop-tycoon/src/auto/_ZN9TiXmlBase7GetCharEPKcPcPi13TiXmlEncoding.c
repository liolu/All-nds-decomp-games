/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0200eddc();
s32 _ZN9TiXmlBase9GetEntityEPKcPcPi13TiXmlEncoding();
extern M2C_UNK _ZN9TiXmlBase13utf8ByteTableE;
extern M2C_UNK data_0207c208;
extern M2C_UNK data_0207c25c;
extern M2C_UNK data_0207c27c;
extern M2C_UNK data_0207c294;
extern M2C_UNK data_0207c2d8;

s32 _ZN9TiXmlBase7GetCharEPKcPcPi13TiXmlEncoding(u8 *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r1;
    s8 temp_r0_3;

    if (arg0 == 0) {
        func_0200eddc(&data_0207c208, &data_0207c294, &data_0207c25c, 0x144);
    }
    if (arg3 == 1) {
        temp_r0 = *((M2C_UNK *) ((s8 *) &_ZN9TiXmlBase13utf8ByteTableE + (*arg0 * 4)));
        *arg2   = temp_r0;
        if ((temp_r0 < 0) || (temp_r0 >= 5)) {
            func_0200eddc(&data_0207c2d8, &data_0207c27c, &data_0207c25c, 0x148);
        }
    } else {
        *arg2 = 1;
    }
    temp_r0_2 = *arg2;
    if (temp_r0_2 == 1) {
        temp_r0_3 = (s8) *arg0;
        if (temp_r0_3 == 0x26) {
            return _ZN9TiXmlBase9GetEntityEPKcPcPi13TiXmlEncoding(arg0, arg1, arg2, arg3);
        }
        *(u8 *) arg1 = temp_r0_3;
        return (s32) (arg0 + 1);
    }
    if (temp_r0_2 != 0) {
        var_r1 = 0;
        while ((*(s8 *) ((s8 *) arg0 + var_r1) != 0) && (var_r1 < (s32) *arg2)) {
            *(s8 *) ((s8 *) arg1 + var_r1) = *(s8 *) ((s8 *) arg0 + var_r1);
            var_r1 += 1;
        }
        return (s32) (arg0 + *arg2);
    }
    return 0;
}
