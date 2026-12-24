/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern M2C_UNK data_0207a100;

s32 _ZN9TiXmlBase7ToLowerEi13TiXmlEncoding(s32 arg0, s32 arg1) {
    if (arg1 == 1) {
        if (arg0 >= 0x80) {
            return arg0;
        }
        if (arg0 < 0) {
            return arg0;
        }
        if (arg0 >= 0x80) {
            return arg0;
        }
        return (s32) * (u8 *) ((s8 *) &data_0207a100 + arg0);
    }
    if (arg0 < 0) {
        return arg0;
    }
    if (arg0 >= 0x80) {
        return arg0;
    }
    return (s32) * (u8 *) ((s8 *) &data_0207a100 + arg0);
}
