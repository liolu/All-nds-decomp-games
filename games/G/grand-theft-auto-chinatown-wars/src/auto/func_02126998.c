/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021357f0();                         /* extern */
s32 func_02136738();                                /* extern */
extern s32 data_021f37d0;
extern s32 data_021f37d4;
extern s32 data_021f3a1c;

s32 func_02126998(void) {
    if (data_021f3a1c == 0) {
        if (((3 & data_021f37d4) == 1) && (func_02136738() != 0x12)) {
            func_021357f0(0xA);
        }
    } else if (data_021f37d0 == 0) {
        data_021f37d0 = data_021f3a1c;
    }
    return data_021f3a1c;
}
