#include "m2c.h"

M2C_UNK func_0201f400();                   /* extern */
extern M2C_UNK data_020fafa0;
extern M2C_UNK data_020fafb8;

void func_02021500(s32 arg0, s32 arg1) {
    if (arg1 == 1) {
        func_0201f400(&data_020fafb8);
        return;
    }
    func_0201f400(&data_020fafa0);
}
