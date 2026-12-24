/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8ae0();
s32 func_01ff8ab0();
void func_020d5384();
void func_0204c2bc();
void func_0204c8c0(void *arg0) {
    u32 var_r4;

    if (M2C_FIELD(arg0, u16 *, 0xA6) == 0) {
        var_r4 = 0;
        if ((var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0xAE)) && (var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0xAE))) {
            do {
                M2C_FIELD(arg0, s16 *, 0x74) = (s16) func_01ff8ae0(0xFFFF);
                M2C_FIELD(arg0, u16 *, 0x78) = (u16) M2C_FIELD((arg0 + (func_01ff8ae0(2) * 2)), u16 *, 0xAA);
                M2C_FIELD(arg0, s16 *, 0x6E) = (s16) (func_01ff8ab0(0x332) - 0x199);
                M2C_FIELD(arg0, s16 *, 0x70) = (s16) (func_01ff8ab0(0x332) - 0x199);
                M2C_FIELD(arg0, s16 *, 0x68) = (s16) (func_01ff8ab0(0x800) - 0x400);
                M2C_FIELD(arg0, s16 *, 0x6A) = (s16) (func_01ff8ab0(0x800) - 0x400);
                M2C_FIELD(arg0, s16 *, 0x72) = (s16) (func_01ff8ab0(0xCD) + 0x266);
                func_020d5384((s32) arg0, (s32) (arg0 + 0x68));
                var_r4 += 1;
            } while (var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0xAE));
        }
    }
    func_0204c2bc((s32) arg0);
}
