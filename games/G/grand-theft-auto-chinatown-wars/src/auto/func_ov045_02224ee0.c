/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_ov045_02224950();                /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov045_02224ee0(void *arg0) {
    func_020a8454(&data_021ec7a8);
    func_ov045_02224950(arg0);
    M2C_FIELD(arg0, s8 *, 0x404) = 1;
}
