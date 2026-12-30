#include "m2c.h"

M2C_UNK func_0208446c();              /* extern */
extern M2C_UNK data_020fe9bc;

void func_02089210(void *arg0) {
    func_0208446c(&data_020fe9bc, arg0 + 8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x18) = 0xB;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s8 *, 0x84)  = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0xD8) = 1;
}
