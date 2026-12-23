/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020013ac();                         /* extern */
M2C_UNK func_02001ff8();                         /* extern */
M2C_UNK func_02015234();                      /* extern */
M2C_UNK func_020523d4();    /* extern */
extern M2C_UNK data_020a0884;
extern M2C_UNK func_020081d8;

void *func_020081a0(void *arg0) {
    s32 temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a0884;
    func_020523d4(M2C_FIELD(arg0, s32 *, 0x10), 0x38, 8, &func_020081d8);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_r5 != 0) {
        func_02001ff8(temp_r5);
        func_020013ac(temp_r5);
    }
    func_02015234(arg0);
    return arg0;
}
