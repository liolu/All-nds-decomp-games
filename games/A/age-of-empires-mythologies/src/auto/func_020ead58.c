/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020eca88();                         /* extern */
M2C_UNK func_020ecadc();                         /* extern */
void *func_020ed800();                              /* extern */

void func_020ead58(s32 arg0) {
    if (M2C_FIELD(func_020ed800(), u8 *, 0x15) == 0) {
        func_020ecadc(arg0);
        return;
    }
    func_020eca88(arg0);
}
