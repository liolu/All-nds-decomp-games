/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020110b4();
extern M2C_UNK data_021818e4;

void func_ov174_02235450(s8 *arg0) {
    if ((s32) *arg0 <= 0) {
        *arg0 = 5;
        func_020110b4((s32) &data_021818e4, 0x2B9, 0x6E, 2, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0);
    }
}
