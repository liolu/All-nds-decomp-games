/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021255d0();                   /* extern */
extern M2C_UNK data_02170a18;
extern M2C_UNK data_02170a30;

void func_02126b74(s32 arg0, s32 arg1) {
    if (arg1 == 1) {
        func_021255d0(&data_02170a30);
        return;
    }
    func_021255d0(&data_02170a18);
}
