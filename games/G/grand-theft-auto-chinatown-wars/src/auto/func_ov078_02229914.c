/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6a70();                    /* extern */
M2C_UNK func_020abf90();                 /* extern */
M2C_UNK func_020ad0d0();       /* extern */
M2C_UNK func_020af7e4();            /* extern */

void func_ov078_02229914(void *arg0) {
    func_020a6a70(arg0 + 0x94, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x17);
    func_020abf90(arg0 + 0x74, 1);
    func_020ad0d0(arg0 + 0x74, 0, 0, 0);
}
