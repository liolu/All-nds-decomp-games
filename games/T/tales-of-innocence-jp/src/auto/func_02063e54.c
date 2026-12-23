/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206c3fc();                             /* extern */
M2C_UNK func_ov001_021472d4();                      /* extern */
M2C_UNK func_ov001_0214dd18();                      /* extern */

void func_02063e54(s32 arg0, s32 arg1) {
    if (arg1 == 1) {
        if (func_0206c3fc(0x1168) != 0) {
            func_ov001_0214dd18();
        }
    } else if (func_0206c3fc(0x1160) != 0) {
        func_ov001_021472d4();
    }
}
