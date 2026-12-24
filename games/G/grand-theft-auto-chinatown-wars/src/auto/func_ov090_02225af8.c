/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ad6bc();                         /* extern */
M2C_UNK func_ov090_02221358();                   /* extern */
M2C_UNK func_ov090_02225b44();                   /* extern */

void func_ov090_02225af8(s32 arg0) {
    func_ov090_02221358(arg0 + 0x140);
    if (func_020a74d8(arg0 + 0x170) != 0) {
        func_020ad6bc(arg0 + 0x170);
    }
    if (func_020a74d8(arg0 + 0x178) != 0) {
        func_020ad6bc(arg0 + 0x178);
    }
    func_ov090_02225b44(arg0 + 0x180);
}
