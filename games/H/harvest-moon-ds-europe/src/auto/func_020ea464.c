#include "engine.h"
#include "m2c.h"

s32 func_020ea090(void *);
s32 func_020ea0b0(void *);
void func_0212696c(void *, void *);
void func_02126998(M2C_UNK, M2C_UNK, M2C_UNK);
void func_021269fc(void *, M2C_UNK);
M2C_UNK func_02127bdc(M2C_UNK);

void func_020ea464(s32 arg0, s32 arg1) {
    s32 temp_r0;

    if (arg1 == M2C_FIELD((void *) func_020ea090((void *) arg0), s8 *, 5)) {
        return;
    }
    M2C_FIELD((void *) func_020ea0b0((void *) arg0), s8 *, 5) = (s8) arg1;
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 == 0) {
        func_0212696c(arg0 + 0x20, (void *) func_02127bdc(M2C_FIELD(arg0, s32 *, 0x3C)));
        func_021269fc(arg0 + 0x20, (s32) M2C_FIELD((void *) func_020ea090((void *) arg0), s8 *, 5));
        return;
    }
    if (temp_r0 == 0xAE) {
        func_02126998(arg0 + 0x20, (s32) M2C_FIELD((void *) func_020ea090((void *) arg0), s8 *, 5), 0);
        return;
    }
    func_021269fc(arg0 + 0x20,
                  (M2C_FIELD((void *) func_020ea090((void *) arg0), s8 *, 5) & 3) | (M2C_FIELD(arg0, s32 *, 0x3C) * 4));
}
