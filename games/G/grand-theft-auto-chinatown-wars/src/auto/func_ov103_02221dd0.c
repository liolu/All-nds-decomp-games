/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */

void func_ov103_02221dd0(s32 arg0) {
    if (func_02016cd0(arg0 + 0x74) != 0) {
        func_02016c80(arg0 + 0x74);
    }
}
