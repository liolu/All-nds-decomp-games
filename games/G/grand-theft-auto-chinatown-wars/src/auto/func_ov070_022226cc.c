/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af7d8();               /* extern */
M2C_UNK func_020af7f4();               /* extern */

void func_ov070_022226cc(void *arg0) {
    func_020af7d8(M2C_FIELD(arg0, s32 *, 0x190), *M2C_FIELD(arg0, s32 **, 0x194), 0x31);
    func_020af7f4(M2C_FIELD(arg0, s32 *, 0x190), *M2C_FIELD(arg0, s32 **, 0x194), 1);
}
