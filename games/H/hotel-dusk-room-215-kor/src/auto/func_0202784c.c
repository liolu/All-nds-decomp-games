#include "m2c.h"

s32 func_02027908();                                /* extern */
M2C_UNK func_0209a080();              /* extern */
extern M2C_UNK data_021105f8;

void func_0202784c(void *arg0) {
    if (func_02027908() != 0) {
        return;
    }
    func_0209a080(&data_021105f8, (s16) (M2C_FIELD(arg0, s16 *, 0x28E) - 0x18));
}
