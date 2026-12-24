#include "m2c.h"

M2C_UNK func_02004f30();                      /* extern */
M2C_UNK func_02088ef4();                      /* extern */
M2C_UNK func_020dbb00(); /* extern */
M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK func_02025180;
extern M2C_UNK func_02099598;

void *func_02025334(void *arg0) {
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x290), 0x10, 8, &func_02025180);
    M2C_FIELD(arg0, s32 *, 0x290) = 0;
    M2C_FIELD(arg0, s32 *, 0x294) = 0;
    M2C_FIELD(arg0, s32 *, 0x298) = 0;
    func_02088ef4(arg0 + 0x12C);
    func_020dbb00(arg0 + 0xDC, 6, 8, &func_02099598);
    func_020dbb00(arg0 + 0x90, 8, 8, &func_02099598);
    func_020dbb00(arg0 + 0x50, 8, 8, &func_02099598);
    func_020dbb00(arg0 + 0x10, 8, 8, &func_02099598);
    func_02004f30(arg0);
    return arg0;
}
