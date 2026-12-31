#include "m2c.h"

s32 func_0201bb94();
void func_020188e8();
void func_02018958();
extern s32 data_02092e7c;
extern M2C_UNK data_020aae28;

void func_0201c090(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 sp18[6];
    s32 temp_r0;
    s32 var_r1;
    s32 var_r2;
    s32 var_r2_2;

    func_0201bb94(arg3, arg4, arg5, arg6, sp18);
    temp_r0 = *(M2C_UNK *)arg3;
    var_r1 = temp_r0 & 0x300;
    if ((var_r1 != 0x100) && (var_r1 != 0x300)) {
        var_r1 |= temp_r0 & 0x30000000;
    }
    if (var_r1 == 0x100) {
        if (M2C_FIELD(&data_020aae28, s32 *, 8) != 0) {
            var_r2 = M2C_FIELD(&data_020aae28, s32 *, 4) + (arg2 << 0xC);
        } else {
            var_r2 = arg2 << 0xC;
        }
        func_020188e8(arg0, arg1, var_r2, M2C_FIELD(sp18, s32 *, 16), M2C_FIELD(sp18, s32 *, 20), arg7, M2C_FIELD(sp18, s32 *, 0), M2C_FIELD(sp18, s32 *, 4), M2C_FIELD(sp18, s32 *, 8), M2C_FIELD(sp18, s32 *, 12));
    } else {
        if (M2C_FIELD(&data_020aae28, s32 *, 8) != 0) {
            var_r2_2 = M2C_FIELD(&data_020aae28, s32 *, 4) + (arg2 << 0xC);
        } else {
            var_r2_2 = arg2 << 0xC;
        }
        func_02018958(arg0, arg1, var_r2_2, M2C_FIELD(sp18, s32 *, 16), M2C_FIELD(sp18, s32 *, 20), arg7, M2C_FIELD(sp18, s32 *, 0), M2C_FIELD(sp18, s32 *, 4), M2C_FIELD(sp18, s32 *, 8), M2C_FIELD(sp18, s32 *, 12));
    }
    if (M2C_FIELD(&data_020aae28, s32 *, 8) == 0) {
        return;
    }
    M2C_FIELD(&data_020aae28, s32 *, 4) = (s32) (M2C_FIELD(&data_020aae28, s32 *, 4) + data_02092e7c);
}
