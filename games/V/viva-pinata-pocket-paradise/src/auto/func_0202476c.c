/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01fff2f0();              /* extern */
extern M2C_UNK data_020bbf08;
extern s32 data_020c2e34;

void func_0202476c(s32 arg0) {
    if (data_020c2e34 != 0x14) {
        func_01fff2f0(&data_020bbf08, arg0 - 0xC4);
    }
}
