/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern M2C_UNK data_0207a200;

s32 _ZN9TiXmlBase10IsAlphaNumEh13TiXmlEncoding(u32 arg0) {
    if (arg0 < 0x7FU) {
        if (((s32) arg0 < 0) || ((s32) arg0 >= 0x80)) {
            return 0;
        }
        return *((u16 *) ((s8 *) &data_0207a200 + (arg0 * 2))) & 0x9;
    }
    return 1;
}
