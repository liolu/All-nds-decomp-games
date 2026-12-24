/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02025ac4(); /* extern */
M2C_UNK func_02025bfc();                /* extern */
M2C_UNK func_02026934();                      /* extern */
extern s32 data_0207c72c;

void func_02054f00(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x850) = 0;
    func_02025bfc(data_0207c72c, 1);
    func_02025ac4(data_0207c72c, 2, 0, 0);
    func_02026934(arg0 + 0xCC8);
    func_02026934(arg0 + 0xD34);
}
