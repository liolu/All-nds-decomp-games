/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0202d69c();
void func_02038d24();
void func_0202d474();
void func_0201f370();
void func_0201aeb0();
extern M2C_UNK data_0207e058;
extern M2C_UNK func_02037f7c;
extern M2C_UNK func_02037fa0;
extern M2C_UNK func_02037fe0;
extern M2C_UNK func_02038004;

void *func_02037e5c(void *arg0, s32 arg1) {
    u32 var_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207e058;
    func_0202d69c(arg0 + 4, 4, 1);
    func_02038d24(arg0 + 0x14, 4, 0);
    func_0202d474(arg0 + 0x24, 4, 0);
    func_0202d69c(arg0 + 0x38, 4, 1);
    func_02038d24(arg0 + 0x48, 4, 0);
    func_0202d474(arg0 + 0x58, 4, 0);
    func_0201f370(arg0 + 0x11C);
    func_0201aeb0(arg0 + 0x138, 6, 0x14, &func_02037f7c, &func_02037fa0);
    func_0201aeb0(arg0 + 0x1BC, 6, 0x14, &func_02037fe0, &func_02038004);
    M2C_FIELD(arg0, s32 *, 0x6C)  = arg1;
    var_r2                        = 0;
    M2C_FIELD(arg0, s8 *, 0x34)   = 0;
    M2C_FIELD(arg0, s8 *, 0x68)   = 0;
    M2C_FIELD(arg0, s8 *, 0x34)   = 0;
    M2C_FIELD(arg0, s8 *, 0x68)   = 0;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s8 *, 0x1B0)  = 0;
    M2C_FIELD(arg0, s8 *, 0x234)  = 0;
    M2C_FIELD(arg0, s8 *, 0x118)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
    while (var_r2 < 6U) {
        M2C_FIELD(((var_r2 * 0x14) + (s32) arg0), s8 *, 0x148) = (s8) var_r2;
        var_r2                                                 = (u32) (u8) (var_r2 + 1);
    }
    return arg0;
}
