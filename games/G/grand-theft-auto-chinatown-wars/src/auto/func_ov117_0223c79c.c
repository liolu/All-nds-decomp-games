/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205df14();
M2C_UNK func_0206637c();
extern M2C_UNK data_021e1a3c;
void func_ov117_0223c79c(s32 arg0) {
    s32 sp0[2];
    s8 *new_var;
    new_var = (s8 *) (*((void **) (((s8 *) (&data_021e1a3c)) + 4)));
    if (((arg0 != 0) && ((*((s32 *) (new_var + 0x5E0))) != 0xC)) && ((*((s32 *) (new_var + 0x5BC))) == 0)) {
        func_0205df14(sp0, 0xE, arg0);
        func_0206637c(sp0);
    }
}
