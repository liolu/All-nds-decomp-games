#include "m2c.h"

M2C_UNK func_02035a88();           /* extern */
extern M2C_UNK data_021ba59c;

void func_02039290(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xE8) == 0) {
        return;
    }
    func_02035a88(&data_021ba59c, arg0 + 0xE4);
}
