/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02113cd4();                    /* extern */
M2C_UNK func_02114e50();                            /* extern */
extern M2C_UNK data_0216745c;

void func_02113cbc(void) {
    func_02114e50();
    func_02113cd4(M2C_FIELD(&data_0216745c, s32 *, 0x28), 0);
}
