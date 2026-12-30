#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004fc4();                      /* extern */
M2C_UNK func_020263d4();                      /* extern */
M2C_UNK func_020658b4();                      /* extern */
M2C_UNK func_0208a708();                      /* extern */
M2C_UNK func_0208c904();                      /* extern */
M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK func_ov004_02200208;

void *func_ov004_0220029c(void *arg0) {
    func_01ff987c(arg0 + 0xAD8);
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0xAC8), 0x10, 8, &func_ov004_02200208);
    M2C_FIELD(arg0, s32 *, 0xAC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xACC) = 0;
    M2C_FIELD(arg0, s32 *, 0xAD0) = 0;
    func_0208a708(arg0 + 0x960);
    func_0208c904(arg0 + 0x7B8);
    func_0208c904(arg0 + 0x798);
    func_0208c904(arg0 + 0x778);
    func_020263d4(arg0 + 0xC);
    func_020658b4(arg0);
    func_02004fc4(arg0);
    return arg0;
}
