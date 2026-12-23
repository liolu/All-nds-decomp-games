/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02010cec();                        /* extern */
s32 func_020111e0();                             /* extern */
s32 func_02011204();                                /* extern */
M2C_UNK func_020144b4();                         /* extern */
extern s32 data_0210e958;

void func_02011334(void) {
    s32 temp_r7;

    func_020144b4(0x360000);
    temp_r7       = data_0210e958;
    data_0210e958 = 0xE;
    if (func_02011204() != 1) {
        if (func_02010cec(2, 0) != 0) {
            do {
                func_020144b4(0x51D23);
            } while (func_02010cec(2, 0) != 0);
        }
        if (func_020111e0(1) == 0) {
            do {
                func_020144b4(5);
            } while (func_020111e0(1) == 0);
        }
    }
    data_0210e958 = temp_r7;
}
