/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7b8();          /* extern */
s32 *func_ov059_02222bc0();                 /* extern */

void func_ov059_02223fa8(s32 arg0) {
    func_020af7b8(arg0, *func_ov059_02222bc0(arg0 + 0x2B8, 2), 0, 0);
    func_020af750(arg0, *func_ov059_02222bc0(arg0 + 0x2B8, 2), -1, 7, 1, 0, 1);
}
