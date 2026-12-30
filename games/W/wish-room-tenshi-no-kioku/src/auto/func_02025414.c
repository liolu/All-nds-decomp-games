#include "m2c.h"

M2C_UNK func_02004f18();                      /* extern */
M2C_UNK func_02089344();                      /* extern */
M2C_UNK func_020dbdec(); /* extern */
M2C_UNK func_020dbe48(); /* extern */
extern M2C_UNK func_02025260;
extern M2C_UNK func_020995a0;

void *func_02025414(void *arg0) {
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0x290), 0x10, 8, &func_02025260);
    M2C_FIELD(arg0, s32 *, 0x290) = 0;
    M2C_FIELD(arg0, s32 *, 0x294) = 0;
    M2C_FIELD(arg0, s32 *, 0x298) = 0;
    func_02089344(arg0 + 0x12C);
    func_020dbdec(arg0 + 0xDC, 6, 8, &func_020995a0);
    func_020dbdec(arg0 + 0x90, 8, 8, &func_020995a0);
    func_020dbdec(arg0 + 0x50, 8, 8, &func_020995a0);
    func_020dbdec(arg0 + 0x10, 8, 8, &func_020995a0);
    func_02004f18(arg0);
    return arg0;
}
