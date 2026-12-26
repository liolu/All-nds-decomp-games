#include "m2c.h"

M2C_UNK func_ov121_020e4ca4();                      /* extern */
M2C_UNK func_ov121_020e4d70();                      /* extern */
M2C_UNK func_ov121_020e52f4();                      /* extern */
s32 func_ov121_020e54e0();                          /* extern */
M2C_UNK func_ov121_020e5780();                      /* extern */
M2C_UNK func_ov121_020e75c8();                      /* extern */
extern s32 data_ov000_0204d460;

s32 func_ov121_020e4b20(void) {
    func_ov121_020e4ca4();
    func_ov121_020e4d70();
    if (func_ov121_020e54e0() != 1) {
        return 0xF;
    }
    func_ov121_020e75c8();
    func_ov121_020e52f4();
    func_ov121_020e5780();
    data_ov000_0204d460 = 1;
    return 0;
}
