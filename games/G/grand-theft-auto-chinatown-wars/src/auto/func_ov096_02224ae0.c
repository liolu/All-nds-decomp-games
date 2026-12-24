/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_ov096_022242f4();                /* extern */
M2C_UNK func_ov096_02224b08();                      /* extern */

void func_ov096_02224ae0(void *arg0) {
    func_ov096_02224b08();
    M2C_FIELD(arg0, s32 *, 0x460) = (s32) (M2C_FIELD(arg0, s32 *, 0x460) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x460) < 4) {
        func_ov096_022242f4(arg0);
        return;
    }
    func_020af454(arg0);
}
