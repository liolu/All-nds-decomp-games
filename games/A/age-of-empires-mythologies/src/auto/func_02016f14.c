/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016f48();                            /* extern */
M2C_UNK func_02118e34();    /* extern */
M2C_UNK func_02119174();                         /* extern */
s32 func_02119184();                             /* extern */
extern s8 data_0215819c;
extern M2C_UNK data_021581a6;

void func_02016f14(void) {
    func_02016f48();
    func_02118e34(0x20, 4, &data_021581a6, 5);
    func_02119174(2);
    if (func_02119184(2) == 0) {
        data_0215819c = 1;
    }
}
