#include "m2c.h"
void func_020921a0();
void func_020805dc();
void func_01ff98f8();
void func_02091e54(s32 arg0) {
    s32 temp_gt;
    s16 temp_r0;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;

    func_020921a0(arg0);
    func_020805dc(arg0 + 0x128);
    func_01ff98f8(arg0 + 0x18);
    var_r6 = (s16) (0);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x274) > 0) {
        var_r8 = arg0;
        var_r7 = arg0 + 0x278;
        do {
            func_020805dc(var_r7);
            M2C_FIELD(var_r8, s16 *, 0x34A) = (s16) (0);
            temp_r0                         = (s16) (var_r6 + 1);
            var_r7 += 0xF8;
            var_r8 += 0xF8;
            var_r6 = (s16) (temp_r0);
        } while (((s32) M2C_FIELD(arg0, s16 *, 0x274) > (s32) temp_r0));
    }
    func_020805dc(arg0 + 0xE4C);
    M2C_FIELD(arg0, s16 *, 0xEB4) = (s16) (0);
    M2C_FIELD(arg0, s16 *, 0x274) = (s16) (0);
    M2C_FIELD(arg0, s32 *, 0x10)  = 0;
}
