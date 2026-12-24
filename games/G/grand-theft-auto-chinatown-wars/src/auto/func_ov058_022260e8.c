/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020b7d44();                    /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_020b89f4();                         /* extern */
M2C_UNK func_ov058_02224c58();                /* extern */

void func_ov058_022260e8(void *arg0) {
    func_020b89f4(arg0 + 0xD0);
    func_020b8618(arg0 + 0xD0, 1);
    func_020b7d44(arg0 + 0xD0, 1);
    M2C_FIELD(arg0, s8 *, 0x1FC) = 0;
    func_ov058_02224c58(arg0 + 0x140);
    func_02016c80(arg0 + 0x274);
}
