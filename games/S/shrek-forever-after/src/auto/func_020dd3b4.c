/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020ecc78();                                /* extern */
M2C_UNK func_020ed2f8();                            /* extern */
extern s32 data_02147bb4;

void func_020dd3b4(void) {
    if (data_02147bb4 != 0) {
        do {
            if ((func_020ecc78() == 0x80) || (*(u16 *) 0x04000208 == 0)) {
                func_020ed2f8();
            }
        } while (data_02147bb4 != 0);
    }
}
