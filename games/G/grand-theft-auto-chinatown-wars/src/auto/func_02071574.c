/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0208f840();
void func_02071574(s32 arg0) {
    s32 sp1C[7];
    s32 sp0[7];
    s32 var_r2;
    s32 var_r2_2;

    func_0208f840(arg0, (s32) sp1C);
    func_0208f840(arg0 + 4, (s32) sp0);
    if (M2C_FIELD(sp1C, u8 *, 0x10) != 0) {
        if (M2C_FIELD(sp0, u8 *, 0x10) != 0) {
            if (M2C_FIELD(sp0, s32 *, 12) < M2C_FIELD(sp1C, s32 *, 12)) {
                var_r2 = 1;
            } else {
                var_r2 = 0;
            }
            M2C_FIELD(arg0, u16 *, 0x16) =
                (u16) ((M2C_FIELD(arg0, u16 *, 0x16) & 0xFFFFFDFF) | ((u32) (var_r2 << 0x1F) >> 0x16));
            return;
        }
        M2C_FIELD(arg0, u16 *, 0x16) = (u16) (0x200 | M2C_FIELD(arg0, u16 *, 0x16));
        return;
    }
    if (M2C_FIELD(sp0, u8 *, 0x10) != 0) {
        M2C_FIELD(arg0, u16 *, 0x16) = (u16) (0xFFFFFDFF & M2C_FIELD(arg0, u16 *, 0x16));
        return;
    }
    if (M2C_FIELD(sp0, s32 *, 12) < M2C_FIELD(sp1C, s32 *, 12)) {
        var_r2_2 = 1;
    } else {
        var_r2_2 = 0;
    }
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) ((M2C_FIELD(arg0, u16 *, 0x16) & 0xFFFFFDFF) | ((u32) (var_r2_2 << 0x1F) >> 0x16));
}
