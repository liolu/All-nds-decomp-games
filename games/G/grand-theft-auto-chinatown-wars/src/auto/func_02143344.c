/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02143370();                         /* extern */
M2C_UNK func_021489e8();                            /* extern */
extern M2C_UNK data_021fd1d0;

void func_02143344(s32 arg0) {
    if (M2C_FIELD(&data_021fd1d0, s32 *, 0xC) == 0) {
        func_021489e8();
        if (M2C_FIELD(&data_021fd1d0, M2C_UNK (**)(), 4) != NULL) {
            M2C_FIELD(&data_021fd1d0, M2C_UNK (**)(), 4)();
            M2C_FIELD(&data_021fd1d0, M2C_UNK (**)(), 4) = NULL;
        }
    }
    func_02143370(arg0);
}
