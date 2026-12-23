/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204e064();                 /* extern */
M2C_UNK func_02056a60(); /* extern */
M2C_UNK func_02056e00();                      /* extern */
M2C_UNK func_020572f4();                      /* extern */
extern M2C_UNK func_0204df90;

void func_0204d568(void *arg0, s32 arg1) {
    func_02056a60(arg0, &func_0204df90, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_0204e064(arg0 + 0x4E0, 0);
    func_020572f4(arg0 + 0x4C8);
    M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C0) = (s32) M2C_FIELD(arg0, s32 *, 0x4C4);
    func_02056e00(arg0);
}
