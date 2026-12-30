#include "m2c.h"

M2C_UNK func_02004fc4();                      /* extern */
M2C_UNK func_02004ff4();                         /* extern */
M2C_UNK func_0204c218();                         /* extern */
M2C_UNK func_020ddca8(); /* extern */
extern M2C_UNK func_0200eab0;
extern M2C_UNK func_02045a74;

void *func_02045b18(void *arg0) {
    func_0204c218(arg0 + 0x4AC);
    func_02004ff4(M2C_FIELD(arg0, s32 *, 0x488));
    M2C_FIELD(arg0, s32 *, 0x488) = 0;
    M2C_FIELD(arg0, s32 *, 0x494) = 0;
    M2C_FIELD(arg0, s32 *, 0x488) = 0;
    M2C_FIELD(arg0, s32 *, 0x494) = 0;
    func_020ddca8(arg0 + 0x3C8, 0x10, 0xC, &func_02045a74);
    func_020ddca8(arg0 + 0x2C8, 0x10, 0x10, &func_0200eab0);
    func_02004fc4(arg0);
    return arg0;
}
