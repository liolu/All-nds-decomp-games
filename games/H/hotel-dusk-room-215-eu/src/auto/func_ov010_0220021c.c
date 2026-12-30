#include "m2c.h"

M2C_UNK func_02004fc4();                      /* extern */
M2C_UNK func_020263d4();                      /* extern */
M2C_UNK func_020658b4();                      /* extern */
M2C_UNK func_0208a708();                      /* extern */
M2C_UNK func_0208c904();                      /* extern */
M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK func_ov010_022000f8;

void *func_ov010_0220021c(void *arg0) {
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x804), 0x10, 8, &func_ov010_022000f8);
    M2C_FIELD(arg0, s32 *, 0x804) = 0;
    M2C_FIELD(arg0, s32 *, 0x808) = 0;
    M2C_FIELD(arg0, s32 *, 0x80C) = 0;
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x7F8), 0x10, 8, &func_ov010_022000f8);
    M2C_FIELD(arg0, s32 *, 0x7F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x800) = 0;
    func_0208a708(arg0 + 0x690);
    func_0208c904(arg0 + 0x664);
    func_0208c904(arg0 + 0x644);
    func_020263d4(arg0 + 0xC);
    func_020658b4(arg0);
    func_02004fc4(arg0);
    return arg0;
}
