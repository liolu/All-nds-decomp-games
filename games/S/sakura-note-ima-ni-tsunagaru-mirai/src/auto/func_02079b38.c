#include "m2c.h"

M2C_UNK func_02036478(); /* extern */
extern M2C_UNK data_021ba59c;

void func_02079b38(void *arg0, s32 arg1) {
    func_02036478(&data_021ba59c, M2C_FIELD(arg0, s32 *, 0x43C), -4, M2C_FIELD((arg0 + (arg1 * 2)), s16 *, 0x428), arg1 * 0x10,
                  0, 0x10, 1);
}
