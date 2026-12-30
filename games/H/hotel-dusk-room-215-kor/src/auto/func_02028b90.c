#include "m2c.h"

M2C_UNK func_02004f08();                      /* extern */
M2C_UNK func_02055118();                      /* extern */
M2C_UNK func_020dbfb0(); /* extern */
extern M2C_UNK func_02028b4c;

void *func_02028b90(void *arg0) {
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0x2CC), 8, 8, &func_02028b4c);
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D0) = 0;
    func_02055118(arg0 + 0x4C);
    func_02004f08(arg0);
    return arg0;
}
