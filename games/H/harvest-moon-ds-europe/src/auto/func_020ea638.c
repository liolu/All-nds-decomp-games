#include "engine.h"
#include "m2c.h"

s32 func_020ea090(void *);
void func_021269fc(void *, M2C_UNK);

void func_020ea638(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        func_021269fc(arg0 + 0x20, M2C_FIELD((void *) func_020ea090((void *) arg0), s8 *, 5) + (arg1 * 4));
        return;
    }
    func_021269fc(arg0 + 0x20,
                  (M2C_FIELD((void *) func_020ea090((void *) arg0), s8 *, 5) & 3) | (M2C_FIELD(arg0, s32 *, 0x3C) * 4));
}
