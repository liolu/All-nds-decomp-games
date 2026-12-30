#include "m2c.h"

M2C_UNK func_02004fc4();                      /* extern */
M2C_UNK func_020263d4();                      /* extern */
M2C_UNK func_020658b4();                      /* extern */
M2C_UNK func_0208a708();                      /* extern */
M2C_UNK func_0208c904();                      /* extern */
M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK func_ov030_022000e4;

void *func_ov030_02200178(void *arg0) {
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x7A4), 0x10, 8, &func_ov030_022000e4);
    M2C_FIELD(arg0, s32 *, 0x7A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x7A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7AC) = 0;
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x798), 0x10, 8, &func_ov030_022000e4);
    M2C_FIELD(arg0, s32 *, 0x798) = 0;
    M2C_FIELD(arg0, s32 *, 0x79C) = 0;
    M2C_FIELD(arg0, s32 *, 0x7A0) = 0;
    func_0208c904(arg0 + 0x778);
    func_0208a708(arg0 + 0x2DC);
    func_020263d4(arg0 + 0xC);
    func_020658b4(arg0);
    func_02004fc4(arg0);
    return arg0;
}
