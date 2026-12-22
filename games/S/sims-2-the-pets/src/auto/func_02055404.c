/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02054cac();                      /* extern */
M2C_UNK func_020c8eac(); /* extern */
M2C_UNK func_020cc16c();                   /* extern */
extern M2C_UNK data_02109b88;
extern M2C_UNK func_02053590;
extern M2C_UNK func_020538e0;

void func_02055404(void *arg0) {
    func_020cc16c(&data_02109b88);
    func_02054cac(arg0);
    func_020c8eac(M2C_FIELD(arg0, s32 *, 4), 0x4C, 8, &func_02053590, &func_020538e0);
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
}
