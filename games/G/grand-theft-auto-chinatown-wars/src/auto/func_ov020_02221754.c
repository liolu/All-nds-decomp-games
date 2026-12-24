/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ac030();                    /* extern */
M2C_UNK func_020ac094();                    /* extern */
s32 func_ov020_02222680();                  /* extern */

void func_ov020_02221754(s32 arg0) {
    func_020ac030(arg0 + 0x1C, 0);
    if (func_ov020_02222680(arg0, 0) != 0) {
        func_020ac094(arg0 + 0x1C, 2);
        return;
    }
    func_020ac094(arg0 + 0x1C, 4);
}
