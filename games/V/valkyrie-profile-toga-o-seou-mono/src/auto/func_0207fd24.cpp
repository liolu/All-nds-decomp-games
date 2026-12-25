/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
void func_0207efcc(...);
void func_0207ef24(...);
s32 func_0202787c(...);
void func_0207ee98(...);
void func_0207fd24(s32 arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r6;
    s32 temp_r7;
    s32 temp_r5;

    if ((arg1 != 0) && (M2C_FIELD(arg0, u16 *, 0xC6) != 0)) {
        temp_r2 = (s32) (M2C_FIELD(arg0, s32 *, 0x68));
        if (temp_r2 == M2C_FIELD(arg0, u32 *, 0x6C)) {
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0xD0) != 0) {
            M2C_FIELD(arg0, u8 *, 0xD0) = (u8) (0U);
            func_0207efcc(arg0, 0, temp_r2);
            func_0207ef24(arg0);
        }
        var_r6  = (s32) (M2C_FIELD(arg0, s32 *, 0x68));
        temp_r7 = (s32) (M2C_FIELD(arg0, s32 *, 0x20));
        temp_r5 = (s32) (M2C_FIELD(arg0, s32 *, 0x24));
        if ((u32) var_r6 < (u32) M2C_FIELD(arg0, u32 *, 0x6C)) {
            do {
                if ((s32) M2C_FIELD(var_r6, s16 *, 0xA) < 0) {
                    func_0202787c(temp_r7, temp_r5 + 8, (s32) M2C_FIELD(var_r6, s16 *, 0), (s32) M2C_FIELD(var_r6, s16 *, 2),
                                  M2C_FIELD(var_r6, s32 *, 4), (s32) M2C_FIELD(var_r6, u16 *, 8));
                }
                var_r6 += 0xC;
            } while ((u32) var_r6 < (u32) M2C_FIELD(arg0, u32 *, 0x6C));
        }
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) ((s32) M2C_FIELD(arg0, u32 *, 0x6C));
        return;
    }
    func_0207ee98(arg0);
}
}
