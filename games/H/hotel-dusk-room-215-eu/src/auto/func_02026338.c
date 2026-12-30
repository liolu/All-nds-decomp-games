#include "m2c.h"

M2C_UNK func_02004fc4();                      /* extern */
M2C_UNK func_0208a708();                      /* extern */
M2C_UNK func_020ddca8(); /* extern */
M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK func_02026184;
extern M2C_UNK func_0209b0dc;

void *func_02026338(void *arg0) {
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x290), 0x10, 8, &func_02026184);
    M2C_FIELD(arg0, s32 *, 0x290) = 0;
    M2C_FIELD(arg0, s32 *, 0x294) = 0;
    M2C_FIELD(arg0, s32 *, 0x298) = 0;
    func_0208a708(arg0 + 0x12C);
    func_020ddca8(arg0 + 0xDC, 6, 8, &func_0209b0dc);
    func_020ddca8(arg0 + 0x90, 8, 8, &func_0209b0dc);
    func_020ddca8(arg0 + 0x50, 8, 8, &func_0209b0dc);
    func_020ddca8(arg0 + 0x10, 8, 8, &func_0209b0dc);
    func_02004fc4(arg0);
    return arg0;
}
