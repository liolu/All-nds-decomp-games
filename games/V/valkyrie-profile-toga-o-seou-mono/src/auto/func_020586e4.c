/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0204fa88();
void func_0205880c();
typedef struct {
    u8 _p : 1;
    u8 f : 1;
} BF_u8_1_1;
typedef struct {
    u8 f : 1;
} BF_u8_0_1;

s32 func_020586e4(s32 arg0, s32 arg1) {
    s32 temp_r2;

    if (func_0204fa88(arg0, arg1) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 0x1C) = (u16) M2C_FIELD(arg1, u16 *, 0x1C);
    func_0205880c(arg0, M2C_FIELD(arg1, s32 *, 0x20));
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg1, s32 *, 0x40);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg1, s32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(arg1, s32 *, 0x48);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_FIELD(arg1, s32 *, 0x4C);
    M2C_FIELD(arg0, u16 *, 0x50) = (u16) M2C_FIELD(arg1, u16 *, 0x50);
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_FIELD(arg1, s32 *, 0x58);
    M2C_FIELD(arg0, u8 *, 0x5C)  = (u8) M2C_FIELD(arg1, u8 *, 0x5C);
    M2C_FIELD(arg0, s8 *, 0x5D)  = (s8) M2C_FIELD(arg1, s8 *, 0x5D);
    M2C_FIELD(arg0, s8 *, 0x5E)  = (s8) M2C_FIELD(arg1, s8 *, 0x5E);
    M2C_FIELD(arg0, u8 *, 0x5F)  = (M2C_FIELD(arg0, u8 *, 0x5F) & ~1) | ((((BF_u8_0_1 *) ((s8 *) (arg1) + (0x5F)))->f) & 1);
    M2C_FIELD(arg0, u8 *, 0x5F) =
        (u8) ((M2C_FIELD(arg0, u8 *, 0x5F) & ~2) | ((u32) ((((BF_u8_1_1 *) ((s8 *) (arg1) + (0x5F)))->f) << 0x1F) >> 0x1E));
    return 1;
}
