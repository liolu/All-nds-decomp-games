#include "m2c.h"

M2C_UNK func_01ff8558();      /* extern */
extern M2C_UNK data_0226a660;

void func_0205ab00(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0) {
        return;
    }
    func_01ff8558(arg0, arg1, (s16) (arg2 + M2C_FIELD(&data_0226a660, s16 *, 0x78)),
                  (s16) (arg3 + M2C_FIELD(&data_0226a660, s16 *, 0x7A)));
}
