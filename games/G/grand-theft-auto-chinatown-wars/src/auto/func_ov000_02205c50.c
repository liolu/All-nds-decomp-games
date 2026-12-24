/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abffc();  /* extern */
M2C_UNK func_020ac2f0();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020ad208();                    /* extern */
M2C_UNK func_020ad218();                    /* extern */
s32 func_020b7774();                        /* extern */

void func_ov000_02205c50(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020abffc(arg0 + 0x1C, arg1, arg2, 0);
    func_020ac2f0(arg0 + 0x1C, func_020b7774(3, 8));
    func_020ad208(arg0 + 0x1C, 0x46);
    func_020ad218(arg0 + 0x1C, 0x1E);
    if (func_020b7774(0, 2) == 0) {
        func_020ac300(arg0 + 0x1C, 0);
    }
}
