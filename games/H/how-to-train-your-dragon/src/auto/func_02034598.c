/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02030544();                 /* extern */
M2C_UNK func_020cdd88(); /* extern */
M2C_UNK func_020cdfbc();                      /* extern */
M2C_UNK func_020ce3d0();                      /* extern */
extern M2C_UNK func_01ffab14;

void func_02034598(void *arg0, s32 arg1) {
    func_020cdd88(arg0, &func_01ffab14, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_02030544(arg0 + 0x4E0, 0);
    func_020ce3d0(arg0 + 0x4C8);
    M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C0) = (s32) M2C_FIELD(arg0, s32 *, 0x4C4);
    func_020cdfbc(arg0);
}
