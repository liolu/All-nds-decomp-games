#include "m2c.h"

M2C_UNK func_02004f30();                      /* extern */
M2C_UNK func_020547c4();                      /* extern */
M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK func_020280d4;

void *func_02028118(void *arg0) {
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x2CC), 8, 8, &func_020280d4);
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D0) = 0;
    func_020547c4(arg0 + 0x4C);
    func_02004f30(arg0);
    return arg0;
}
