/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b7848();           /* extern */
s32 func_ov045_02224380();               /* extern */
M2C_UNK func_ov045_022244c4();   /* extern */

void func_ov045_0222447c(void *arg0) {
    s32 sp0[2];

    func_020af454();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x17C) < 8) {
        func_020b7848(sp0, arg0 + 0x44);
        func_ov045_022244c4(func_ov045_02224380(arg0 + 0x5C, M2C_FIELD(arg0, s32 *, 0x17C)), sp0,
                            M2C_FIELD(arg0, s32 *, 0x4C));
        func_02016c74(sp0);
        M2C_FIELD(arg0, s32 *, 0x17C) = (s32) (M2C_FIELD(arg0, s32 *, 0x17C) + 1);
    }
}
