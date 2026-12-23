/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02031248();                         /* extern */

void func_02021bac(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0) = 1;
    if (M2C_FIELD(arg0, s32 *, 0xE0) == 0) {
        func_02031248(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), s32 *, 0xB4));
    }
}
