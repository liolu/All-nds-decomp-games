/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_ov093_022240d4();                      /* extern */

void func_ov093_02223ad0(s32 arg0) {
    func_ov093_022240d4();
    if (func_02016cd0(arg0 + 0xD0) != 0) {
        func_02016c80(arg0 + 0xD0);
    }
}
