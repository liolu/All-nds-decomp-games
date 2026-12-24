/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();
s32 func_02006eb0();
void func_0201319c();
void func_020131e0();
s32 func_02013298();
void func_02013200();
void func_020132e4();
void func_020132a4();
void func_020132b4();
extern s32 data_020d97a0;

s32 func_02012d24(s32 arg0) {
    s32 sp0[39];
    s32 temp_r0;
    s32 var_r0;
    s32 var_r2;

    temp_r0 = func_02006e9c();
    if (data_020d97a0 == 1) {
        return func_02006eb0(temp_r0);
    }
    data_020d97a0 = 1;
    func_0201319c(-1);
    func_020131e0(0);
    var_r0                          = func_02013298();
    var_r2                          = 0;
    M2C_FIELD(var_r0, s32 *, 0)     = 0;
    M2C_FIELD(var_r0, s16 *, 8)     = 0;
    M2C_FIELD(var_r0, s16 *, 0xA)   = 0;
    M2C_FIELD(var_r0, s32 *, 0x10)  = 0;
    M2C_FIELD(var_r0, s32 *, 0x138) = 0;
    M2C_FIELD(var_r0, s16 *, 0x140) = 0;
    M2C_FIELD(var_r0, s16 *, 0x142) = 0;
    M2C_FIELD(var_r0, s32 *, 0x148) = arg0;
    do {
        var_r2 += 1;
        M2C_FIELD(var_r0, s8 *, 0x1D7) = 0;
        var_r0 += 0x68;
    } while (var_r2 < 0x10);
    M2C_FIELD(sp0, s32 *, 0) = 0;
    func_02013200(sp0, 0, var_r2);
    func_020132e4();
    func_020132a4(0);
    func_020132b4(0);
    return func_02006eb0(temp_r0);
}
