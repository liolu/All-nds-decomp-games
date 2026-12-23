/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206ab28();                             /* extern */
s32 func_0206de64();           /* extern */
void *func_0206ec50();                      /* extern */
M2C_UNK func_02079a6c(); /* extern */
extern M2C_UNK data_020ab354;
extern s32 data_020bc2b8;

void *func_0206d19c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 arg8) {
    s32 var_r0;
    void *temp_r1;
    void *temp_r2;

    func_02079a6c(arg0, arg2, arg3, arg4, arg7, (s32) arg8);
    M2C_FIELD(arg0, M2C_UNK **, 0)  = &data_020ab354;
    M2C_FIELD(arg0, s32 *, 0xF8)    = 0;
    M2C_FIELD(arg0, void **, 0xFC)  = NULL;
    M2C_FIELD(arg0, s32 *, 0x100)   = 0;
    M2C_FIELD(arg0, void **, 0x104) = NULL;
    M2C_FIELD(arg0, s32 *, 0x108)   = 0;
    M2C_FIELD(arg0, s32 *, 0x10C)   = 0;
    M2C_FIELD(arg0, void **, 0x120) = NULL;
    M2C_FIELD(arg0, s32 *, 0x124)   = arg5;
    M2C_FIELD(arg0, s32 *, 0x128)   = arg6;
    M2C_FIELD(arg0, void **, 0x120) = func_0206ec50(data_020bc2b8, arg1);
    M2C_FIELD(arg0, s32 *, 0xF8)    = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x100)   = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0xF8) != 0) {
        temp_r1                        = M2C_FIELD(arg0, void **, 0x120);
        M2C_FIELD(arg0, void **, 0xFC) = (void *) (temp_r1 + M2C_FIELD(temp_r1, s32 *, 8));
    }
    if (M2C_FIELD(arg0, s32 *, 0x100) != 0) {
        temp_r2                         = M2C_FIELD(arg0, void **, 0x120);
        M2C_FIELD(arg0, void **, 0x104) = (void *) (temp_r2 + M2C_FIELD(temp_r2, s32 *, 0xC));
    }
    var_r0 = func_0206ab28(0x9C);
    if (var_r0 != 0) {
        var_r0 = func_0206de64(var_r0, M2C_FIELD(arg0, s32 *, 0x124), M2C_FIELD(arg0, s32 *, 0x128), arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x108) = var_r0;
    return arg0;
}
