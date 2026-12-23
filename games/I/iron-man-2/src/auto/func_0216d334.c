/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216aee0();                         /* extern */
s32 func_0216cd20();                        /* extern */
s32 func_0216d20c();                             /* extern */
s32 func_0216d230();                                /* extern */
extern s32 data_021a3688;

void func_0216d334(void) {
    s32 temp_r7;

    func_0216aee0(0x360000);
    temp_r7       = data_021a3688;
    data_021a3688 = 0xE;
    if (func_0216d230() != 1) {
        if (func_0216cd20(2, 0) != 0) {
            do {
                func_0216aee0(0x51D23);
            } while (func_0216cd20(2, 0) != 0);
        }
        if (func_0216d20c(1) == 0) {
            do {
                func_0216aee0(5);
            } while (func_0216d20c(1) == 0);
        }
    }
    data_021a3688 = temp_r7;
}
