#include "m2c.h"

M2C_UNK func_0208374c();              /* extern */
extern M2C_UNK data_020fe578;

void func_020884f0(void *arg0) {
    func_0208374c(&data_020fe578, arg0 + 8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x18) = 0xB;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s8 *, 0x84)  = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0xD8) = 1;
}
