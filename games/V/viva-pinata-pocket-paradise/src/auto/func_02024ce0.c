/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202497c();                            /* extern */
M2C_UNK func_020249f0();                            /* extern */
M2C_UNK func_02024acc();                            /* extern */
M2C_UNK func_02024b1c();                            /* extern */
extern M2C_UNK data_020bbf14;

void func_02024ce0(void) {
    if (M2C_FIELD(&data_020bbf14, s32 *, 4) != 0) {
        func_0202497c();
        func_020249f0();
        func_02024acc();
        func_02024b1c();
    }
}
