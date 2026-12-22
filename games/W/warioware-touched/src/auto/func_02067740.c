/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020676d0();                            /* extern */
M2C_UNK func_020677c8(); /* extern */
extern M2C_UNK *data_02113b04;
extern M2C_UNK *data_02113b08;
extern s16 data_02269970;
extern M2C_UNK func_02067658;
extern M2C_UNK func_02067660;

void func_02067740(u32 arg0, s32 arg1) {
    if (arg0 <= 2U) {
        func_020677c8(4, 3, 2, 0, 1);
    }
    data_02269970 = (s16) arg0;
    func_020676d0();
    if (arg1 == 0) {
        return;
    }
    data_02113b04 = &func_02067660;
    data_02113b08 = &func_02067658;
}
