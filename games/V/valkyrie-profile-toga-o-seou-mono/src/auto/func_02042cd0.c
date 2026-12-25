/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02042da0();
void func_020443f8();
void func_02044410();
s32 func_02042cd0(s32 arg0, s32 arg1) {
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r0;
    s32 var_r6;
    s32 temp_r0;
    s32 temp_r0_2;

    if (arg0 == 0) {
        return arg0;
    }
    temp_r0_4 = func_02042da0(arg0);
    if (arg1 == temp_r0_4) {
        return temp_r0_4;
    }
    var_r0 = M2C_FIELD(arg0, s8 *, 4);
    if (((s32) var_r0 >= 1) && (var_r0 = M2C_FIELD(arg0, s8 *, 3), (var_r0 == 1)) &&
        (var_r0 = M2C_FIELD(arg0, s8 *, 2), (var_r0 == 2))) {
        var_r6 = 2;
    } else {
        var_r6 = M2C_FIELD(arg0, s8 *, 3);
    }
    if (arg1 == 1) {
        temp_r0_3 = M2C_FIELD(arg0, u8 *, 1) & 8;
        if (temp_r0_3 == 8) {
            return temp_r0_3;
        }
        var_r5 = 0;
        if ((s32) var_r6 > 0) {
            do {
                func_020443f8(((struct {
                                  u8 p[0x20];
                                  s32 v[1];
                              } *) (arg0))
                                  ->v[var_r5]);
                var_r5 += 1;
            } while (var_r5 < (s32) var_r6);
        }
        temp_r0_2                = (M2C_FIELD(arg0, u8 *, 1) | 2) & ~4;
        M2C_FIELD(arg0, u8 *, 1) = temp_r0_2;
        return (s32) temp_r0_2;
    }
    if (arg1 != 0) {
        return (s32) var_r0;
    }
    var_r5_2 = 0;
    if ((s32) var_r6 > 0) {
        do {
            func_02044410(((struct {
                              u8 p[0x20];
                              s32 v[1];
                          } *) (arg0))
                              ->v[var_r5_2]);
            var_r5_2 += 1;
        } while (var_r5_2 < (s32) var_r6);
    }
    temp_r0                  = M2C_FIELD(arg0, u8 *, 1) ^ 2;
    M2C_FIELD(arg0, u8 *, 1) = temp_r0;
    return (s32) temp_r0;
}
