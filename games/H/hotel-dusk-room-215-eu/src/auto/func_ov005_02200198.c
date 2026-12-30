#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004fc4();                      /* extern */
M2C_UNK func_020263d4();                      /* extern */
M2C_UNK func_020658b4();                      /* extern */
M2C_UNK func_0208a708();                      /* extern */
M2C_UNK func_0208c904();                      /* extern */
M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK func_ov005_02200100;

void *func_ov005_02200198(void *arg0) {
    func_01ff987c(arg0 + 0x734);
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x71C), 0x10, 8, &func_ov005_02200100);
    M2C_FIELD(arg0, s32 *, 0x71C) = 0;
    M2C_FIELD(arg0, s32 *, 0x720) = 0;
    M2C_FIELD(arg0, s32 *, 0x724) = 0;
    func_0208a708(arg0 + 0x5B4);
    func_0208c904(arg0 + 0x594);
    func_0208c904(arg0 + 0x574);
    func_0208c904(arg0 + 0x554);
    func_020263d4(arg0 + 0xC);
    func_020658b4(arg0);
    func_02004fc4(arg0);
    return arg0;
}
