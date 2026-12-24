#include "m2c.h"

M2C_UNK func_020152fc(M2C_UNK);                     /* extern */
M2C_UNK func_02076388(void *, M2C_UNK);             /* extern */
M2C_UNK func_020763a0(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK func_02075cc8;

void func_0202b92c(void *arg0) {
    func_020152fc(0x11);
    func_020763a0(arg0, &func_02075cc8, 4, 0, 1, 5);
    M2C_FIELD(arg0, s8 *, 0x2A20) = 0;
    func_02076388(arg0, 0xD);
}
