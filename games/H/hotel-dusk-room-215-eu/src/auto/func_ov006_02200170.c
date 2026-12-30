#include "m2c.h"

M2C_UNK func_01ff987c();                      /* extern */
M2C_UNK func_02004fc4();                      /* extern */
M2C_UNK func_020263d4();                      /* extern */
M2C_UNK func_020658b4();                      /* extern */
M2C_UNK func_0208a708();                      /* extern */
M2C_UNK func_0208c904();                      /* extern */
M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK func_ov006_022000ec;

void *func_ov006_02200170(void *arg0) {
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x7B4), 0x10, 8, &func_ov006_022000ec);
    M2C_FIELD(arg0, s32 *, 0x7B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x7B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7BC) = 0;
    func_01ff987c(arg0 + 0x6A4);
    func_0208a708(arg0 + 0x53C);
    func_0208c904(arg0 + 0x510);
    func_0208c904(arg0 + 0x4F0);
    func_020263d4(arg0 + 0xC);
    func_020658b4(arg0);
    func_02004fc4(arg0);
    return arg0;
}
