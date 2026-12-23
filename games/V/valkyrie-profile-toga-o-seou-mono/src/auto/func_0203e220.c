#include "engine.h"
#include "m2c.h"

s32 func_0203bd8c(void *);
void func_0203bdb8(void *, s32);
s32 func_0203be50(void *);
s32 func_0203c458(M2C_UNK, M2C_UNK);
void func_0203c62c(M2C_UNK, M2C_UNK);

void func_0203e220(s32 arg0) {
    s32 temp_r0_2;
    s32 temp_r4;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    temp_r4 = M2C_FIELD(arg0, s32 *, 8);
    if ((temp_r4 != 0) && (temp_r0 != NULL)) {
        temp_r0_2 = func_0203be50(temp_r0);
        if (M2C_FIELD(arg0, s8 *, 2) == 4) {
            func_0203c62c(M2C_FIELD(arg0, s32 *, 8), 0x7FFFFFFF);
            return;
        }
        if (M2C_FIELD(arg0, s8 *, 0x6C) == 0) {
            if (func_0203bd8c(M2C_FIELD(arg0, void **, 4)) >= (s32) M2C_FIELD(arg0, s32 *, 0xC0)) {
                func_0203bdb8(M2C_FIELD(arg0, void **, 4), -1);
            }
            func_0203c62c(M2C_FIELD(arg0, s32 *, 8), 0x7FFFFFFF);
            return;
        }
        func_0203c458(temp_r4, (s32) (temp_r0_2 + ((u32) (temp_r0_2 >> 0xA) >> 0x15)) >> 0xB);
    }
}
