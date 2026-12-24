#include "m2c.h"
extern "C" {
s32 func_0202e810(...);
void func_0207c870(...);
s32 func_020065c0(...);
extern M2C_UNK data_02108c50;
extern M2C_UNK data_02108c90;
extern M2C_UNK data_02108e50;

s32 func_02081db0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(&data_02108c50, u8 *, 0x2E9) = (u8) ((u8) arg0);
    M2C_FIELD(&data_02108c50, u8 *, 0x2EC) = (u8) ((u8) arg2);
    M2C_FIELD(&data_02108e50, u16 *, 0xEA) = (u16) ((u16) arg1);
    M2C_FIELD(&data_02108c50, s8 *, 0x2E2) = (s8) (2);
    func_0207c870(0x20, 0x18, 0, 0, func_0202e810((s32) M2C_FIELD(&data_02108c50, u8 *, 0x2E9), arg1, arg2, &data_02108e50),
                  (s32) (u16) ((M2C_FIELD(&data_02108c50, u8 *, 0x2EC) << 0xC) + M2C_FIELD(&data_02108e50, u16 *, 0xEA)));
    return (s32) (func_020065c0(&data_02108c90, (M2C_FIELD(&data_02108c50, u8 *, 0x2EC) << 5) + 0x05000400, 0x20));
}
}
