#include "m2c.h"

M2C_UNK func_02004f08();                      /* extern */
M2C_UNK func_02089c14();                      /* extern */
M2C_UNK func_020dbf54(); /* extern */
M2C_UNK func_020dbfb0(); /* extern */
extern M2C_UNK func_02025b28;
extern M2C_UNK func_0209b040;

void *func_02025cdc(void *arg0) {
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0x290), 0x10, 8, &func_02025b28);
    M2C_FIELD(arg0, s32 *, 0x290) = 0;
    M2C_FIELD(arg0, s32 *, 0x294) = 0;
    M2C_FIELD(arg0, s32 *, 0x298) = 0;
    func_02089c14(arg0 + 0x12C);
    func_020dbf54(arg0 + 0xDC, 6, 8, &func_0209b040);
    func_020dbf54(arg0 + 0x90, 8, 8, &func_0209b040);
    func_020dbf54(arg0 + 0x50, 8, 8, &func_0209b040);
    func_020dbf54(arg0 + 0x10, 8, 8, &func_0209b040);
    func_02004f08(arg0);
    return arg0;
}
