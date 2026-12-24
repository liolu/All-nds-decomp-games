/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206eab8();
void func_0206de68();
s32 func_02038374();
void func_02038384();
extern M2C_UNK data_020bbd60;
extern M2C_UNK func_0205891c;

void func_0205899c(void) {
    s32 temp_r0_2;
    void *temp_r0;
    void *temp_r0_3;

    temp_r0 = (void *) func_0202f368();
    if (((M2C_UNK(*)()) * (s32 *) ((M2C_UNK *) ((s8 *) &data_020bbd60 + (M2C_FIELD(temp_r0, s32 *, 0x84) * 4))))() == 1) {
        M2C_FIELD(temp_r0, s32 *, 0x68) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x68) + 1);
        temp_r0_2                       = M2C_FIELD(temp_r0, s32 *, 0x68);
        if (temp_r0_2 >= 0xA) {
            M2C_FIELD(temp_r0, s16 *, 0x6C) = 2U;
            M2C_FIELD(temp_r0, s32 *, 0x84) = 3;
        } else {
            temp_r0_3 = (void *) func_0206eab8(temp_r0_2);
            M2C_FIELD(temp_r0_3, u32 *, 0) =
                (u32) ((M2C_FIELD(temp_r0_3, s32 *, 4) * M2C_FIELD(temp_r0_3, u32 *, 0)) + M2C_FIELD(temp_r0_3, s32 *, 8));
            M2C_FIELD(temp_r0, s32 *, 0x84) = (s32) (u16) ((u32) (((u32) M2C_FIELD(temp_r0_3, u32 *, 0) >> 0x10) * 3) >> 0x10);
            func_0206de68(0x80, 0x60, M2C_FIELD(temp_r0, s32 *, 0x84) + 4, -1);
        }
    }
    if (M2C_FIELD(temp_r0, u16 *, 0x6C) == 2) {
        return;
    }
    if ((func_02038374() != 2) && (M2C_FIELD(temp_r0, s32 *, 0x68) != 0xA)) {
        return;
    }
    func_02038384(0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_0205891c;
}
