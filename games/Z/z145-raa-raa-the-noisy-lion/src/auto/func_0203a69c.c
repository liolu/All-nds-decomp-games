/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_02020f10();                       /* extern */
M2C_UNK func_02036508();                            /* extern */
void *func_02038c64();       /* extern */
extern M2C_UNK data_02072f68;
extern M2C_UNK data_02072fd4;

void *func_0203a69c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;
    s32 var_r8;
    void *var_r0_2;
    void *var_r0_3;
    void *var_r2_2;
    void *var_r2_3;

    func_02036508();
    var_r2                            = arg4;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02072f68;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02072fd4;
    if (var_r2 != 0) {
        var_r2 += 4;
    }
    var_r0                       = arg5;
    M2C_FIELD(arg0, s32 *, 0x64) = arg3;
    if (var_r0 != 0) {
        var_r0 += 4;
    }
    var_r1                       = arg6;
    M2C_FIELD(arg0, s32 *, 0x68) = var_r2;
    if (var_r1 != 0) {
        var_r1 += 4;
    }
    var_r8                       = arg7;
    M2C_FIELD(arg0, s32 *, 0x70) = var_r1;
    M2C_FIELD(arg0, s32 *, 0x6C) = var_r0;
    if (var_r8 != 0) {
        var_r8 += 4;
    }
    M2C_FIELD(arg0, s32 *, 0x74)   = var_r8;
    M2C_FIELD(arg0, s16 *, 0x78)   = 0x42;
    M2C_FIELD(arg0, s16 *, 0x7A)   = 0x90;
    M2C_FIELD(arg0, s16 *, 0x7C)   = 0;
    M2C_FIELD(arg0, s16 *, 0x7E)   = 0x20;
    M2C_FIELD(arg0, s16 *, 0x80)   = 0x10;
    M2C_FIELD(arg0, s16 *, 0x82)   = 0x9E;
    M2C_FIELD(arg0, s16 *, 0x84)   = 0x90;
    M2C_FIELD(arg0, s16 *, 0x86)   = 0;
    M2C_FIELD(arg0, s16 *, 0x88)   = 0x20;
    M2C_FIELD(arg0, s16 *, 0x8A)   = 0x10;
    M2C_FIELD(arg0, void **, 0x8C) = NULL;
    M2C_FIELD(arg0, void **, 0x90) = NULL;
    M2C_FIELD(arg0, s32 *, 0x98)   = 0x11;
    M2C_FIELD(arg0, s32 *, 0x9C)   = arg8;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    var_r0_2                       = func_02020f10(0x78);
    if (var_r0_2 != NULL) {
        var_r2_2 = arg0;
        if (arg0 != NULL) {
            var_r2_2 = arg0 + 0x1C;
        }
        var_r0_2 = func_02038c64(var_r0_2, 0, var_r2_2);
    }
    M2C_FIELD(arg0, void **, 0x8C)                         = var_r0_2;
    M2C_FIELD(var_r0_2, s32 *, 0x30)                       = arg4;
    M2C_FIELD(var_r0_2, s32 *, 0x4C)                       = arg5;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), s32 *, 0x10) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), s32 *, 0x6C) = 0x15;
    var_r0_3                                               = func_02020f10(0x78);
    if (var_r0_3 != NULL) {
        var_r2_3 = arg0;
        if (arg0 != NULL) {
            var_r2_3 = arg0 + 0x1C;
        }
        var_r0_3 = func_02038c64(var_r0_3, 1, var_r2_3);
    }
    M2C_FIELD(arg0, void **, 0x90)                         = var_r0_3;
    M2C_FIELD(var_r0_3, s32 *, 0x30)                       = arg6;
    M2C_FIELD(var_r0_3, s32 *, 0x4C)                       = arg7;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 0x10) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 0x6C) = 0x15;
    return arg0;
}
