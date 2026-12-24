/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020abf64();                    /* extern */
M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020ac2f0();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020ac32c();               /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020ace88();                    /* extern */
M2C_UNK func_020ad208();                    /* extern */
M2C_UNK func_020ad218();                    /* extern */
s32 func_020b7774();                        /* extern */

void func_ov091_02224e90(s32 arg0, s32 arg1) {
    func_020ac2f0(arg1, 0x1555);
    func_020abf64(arg1, 1);
    func_020abffc(arg1, 8, -1, 0);
    if (func_020b7774(0, 4) < 3) {
        func_020ac300(arg1, 0);
    }
    func_020a719c(arg1, 0);
    func_020ac40c(arg1, 0);
    func_020ac32c(arg1, 1, 0);
    func_020ace88(arg1, 0xD);
    func_020ace88(arg1, 0xE);
    func_020ad218(arg1, 0x3C);
    func_020ad208(arg1, 0x32);
}
