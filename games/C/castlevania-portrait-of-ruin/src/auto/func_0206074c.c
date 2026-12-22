/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0205de9c();                         /* extern */
M2C_UNK func_0205eb94();                /* extern */
M2C_UNK func_020607b8();                            /* extern */
extern u16 data_021c0524;

void func_0206074c(s32 arg0) {
    if (!(data_021c0524 & 0x8000)) {
        return;
    }
    if ((arg0 != 0) || (func_0205de9c(0) == 0)) {
        func_020607b8();
        return;
    }
    func_0205eb94(0x08F00004, 0x10);
    data_021c0524 |= 0x2000;
}
