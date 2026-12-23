/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02032d88();                 /* extern */
M2C_UNK func_0208a1b4();                            /* extern */

void func_020342a4(void *arg0, u32 arg1) {
    if (arg1 <= 0x8C1AD5CEU) {
        if (arg1 < 0x8C1AD5CEU) {
            if (arg1 <= 0x5FCA1CA1U) {
                if ((arg1 < 0x5FCA1CA1U) && (arg1 != 0x48FB8D16)) {

                } else {
                    goto block_22;
                }
            } else if (arg1 <= 0x6214B4E2U) {
                if (arg1 != 0x6214B4E2) {

                } else {
                    goto block_22;
                }
            } else if (arg1 != 0x7B0F85A3) {

            } else {
                goto block_22;
            }
        } else {
            goto block_22;
        }
    } else if (arg1 <= 0xDFD87C5AU) {
        if (arg1 < 0xDFD87C5AU) {
            if (arg1 <= 0xA8DF4CCCU) {
                if (arg1 != 0xA8DF4CCC) {

                } else {
                    goto block_22;
                }
            } else if (arg1 != 0xD07097BB) {

            } else {
                goto block_22;
            }
        } else {
            goto block_22;
        }
    } else if (arg1 <= 0xE206D419U) {
        if (arg1 != 0xE206D419) {

        } else {
            goto block_22;
        }
    } else if (arg1 == 0xFB1DE558) {
    block_22:
        func_0208a1b4();
    }
    func_02032d88(arg0, 0xB);
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0x6E;
}
