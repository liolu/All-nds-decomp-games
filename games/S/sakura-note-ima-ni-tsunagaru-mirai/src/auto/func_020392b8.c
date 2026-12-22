#include "m2c.h"

M2C_UNK func_0203595c();           /* extern */
extern M2C_UNK data_021ba59c;

void func_020392b8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xE8) == 0) {
        return;
    }
    func_0203595c(&data_021ba59c, arg0 + 0xE4);
}
