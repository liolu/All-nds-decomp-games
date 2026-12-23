/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02054330();                             /* extern */
s32 func_02074ec8();                                /* extern */
M2C_UNK func_020751a0();                         /* extern */
s32 func_020811b0();                                /* extern */
s32 func_020811d4();                                /* extern */
M2C_UNK func_02082988();               /* extern */
extern s32 data_020afec8;
extern u16 data_020cbe84;

void func_0200a0c8(void) {
    s32 var_r0;

    if ((func_020811b0() == 0) && (8 & data_020cbe84)) {
        if (data_020afec8 == 0) {
            var_r0 = func_02054330(0x10);
            if (var_r0 != 0) {
                var_r0 = func_02074ec8();
            }
            data_020afec8 = var_r0;
        }
        func_020751a0(data_020afec8);
        if (func_020811d4() != 0) {
            func_02082988(0xA, 0, 0);
        }
    }
}
