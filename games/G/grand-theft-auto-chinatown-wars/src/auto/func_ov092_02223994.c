/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                          /* extern */
M2C_UNK func_020a72ac();                 /* extern */
s32 func_020a74d8();                          /* extern */
s32 func_020a74f0();                          /* extern */
M2C_UNK func_ov092_02223438();                /* extern */
M2C_UNK func_ov092_022234d0();                /* extern */

void func_ov092_02223994(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x938) != 0) && (func_020a74d8(arg0 + 0x928) != 0)) {
        if (func_020a6f30(arg0 + 0x928) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x958) == 0) {
                func_ov092_022234d0(arg0);
                return;
            }
            if (func_020a74f0(arg0 + 0x928) != 0) {
                func_ov092_02223438(arg0);
                return;
            }
            func_020a72ac(arg0 + 0x930, 0);
            func_020a72ac(arg0 + 0x928, 0);
            func_ov092_022234d0(arg0);
            return;
        }
        func_ov092_022234d0(arg0);
        return;
    }
    func_ov092_022234d0(arg0);
}
