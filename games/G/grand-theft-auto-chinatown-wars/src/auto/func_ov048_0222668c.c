/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020b7848();                   /* extern */
M2C_UNK func_ov048_022266bc();        /* extern */

void func_ov048_0222668c(void *arg0) {
    s32 sp0[2];

    func_020b7848(sp0);
    func_ov048_022266bc(arg0 + 0x38, sp0);
    func_02016c74(sp0);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0x34)  = 0;
    M2C_FIELD(arg0, s8 *, 0x35)  = 0;
}
