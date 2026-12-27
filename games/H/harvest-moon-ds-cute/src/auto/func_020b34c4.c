#include "m2c.h"

M2C_UNK func_021272ac(s32, s32);                    /* extern */
extern M2C_UNK data_021d52b4;

void func_020b34c4(s32 arg0) {
    if ((u32) (M2C_FIELD(&data_021d52b4, s32 *, 0x14) + 1) <= 1U) {
        return;
    }
    func_021272ac(M2C_FIELD(&data_021d52b4, s32 *, 0x18), arg0);
    M2C_FIELD(&data_021d52b4, s32 *, 0x14) = arg0;
}
