/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02082ff4();                   /* extern */
extern M2C_UNK data_020a7118;
extern M2C_UNK data_020a7130;

void func_02084598(s32 arg0, s32 arg1) {
    if (arg1 == 1) {
        func_02082ff4(&data_020a7130);
        return;
    }
    func_02082ff4(&data_020a7118);
}
