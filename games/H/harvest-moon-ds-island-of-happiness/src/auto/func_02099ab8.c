#include "m2c.h"

M2C_UNK func_020a16a0(); /* extern */
M2C_UNK func_020a1710();                /* extern */
M2C_UNK func_020a1728();                         /* extern */
extern s32 data_0216b8a0;

void func_02099ab8(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_020a16a0(data_0216b8a0, 0, 0, 0, 0xF);
        func_020a1710(data_0216b8a0, 4);
        return;
    }
    func_020a1728(data_0216b8a0);
}
