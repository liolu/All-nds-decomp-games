#include "engine.h"
#include "m2c.h"

void func_0204e454(M2C_UNK);
void func_0206424c(void *);
void func_02077104(M2C_UNK);

void func_020764a0(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (((u32) (M2C_FIELD(arg0, u8 *, 0x75) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    func_02077104(arg0);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s8 *, 0x74)  = 0;
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp_r0 != 0) {
        func_0204e454(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r0_2 != 0) {
        func_0204e454(temp_r0_2);
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
    func_0206424c((void *) arg0);
    M2C_FIELD(arg0, u8 *, 0x75) = (u8) (M2C_FIELD(arg0, u8 *, 0x75) & ~1);
}
