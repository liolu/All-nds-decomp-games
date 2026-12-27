#include "m2c.h"

M2C_UNK func_01ff8fa8();               /* extern */
extern M2C_UNK data_0226a660;

void func_0205ab3c(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        return;
    }
    func_01ff8fa8(arg0, (s16) (arg1 + M2C_FIELD(&data_0226a660, s16 *, 0x78)),
                  (s16) (arg2 + M2C_FIELD(&data_0226a660, s16 *, 0x7A)));
}
