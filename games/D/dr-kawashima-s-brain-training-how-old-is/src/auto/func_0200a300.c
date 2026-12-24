/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();
s32 func_0200a8d8();
s32 func_0200a990();
s32 func_02006eb0();
extern void *data_020d8148;
extern u16 data_020d814c;

s32 func_0200a300(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r8;
    s32 temp_r4;
    void *var_r2;
    void *var_r0;

    var_r8  = 0;
    temp_r4 = func_02006e9c();
    if (func_0200a8d8(arg1, arg2) == 0) {
        var_r2 = data_020d8148;
        if (var_r2 == 0) {
            data_020d8148                         = arg0;
            M2C_FIELD(&data_020d814c, void **, 0) = arg0;
            M2C_FIELD(&data_020d814c, s32 *, 8)   = 0;
            M2C_FIELD(&data_020d814c, s16 *, 6)   = 0;
            M2C_FIELD(&data_020d814c, s16 *, 4)   = 0;
        } else {
            var_r0 = M2C_FIELD(var_r2, void **, 4);
            if (var_r0 != 0) {
                do {
                    var_r2 = var_r0;
                    var_r0 = M2C_FIELD(var_r0, void **, 4);
                } while (var_r0 != 0);
            }
            M2C_FIELD(var_r2, void **, 4) = arg0;
            M2C_FIELD(arg0, void **, 8)   = var_r2;
        }
        M2C_FIELD(arg0, s32 *, 0) = func_0200a990(arg1, arg2);
        var_r8                    = 1;
        M2C_FIELD(arg0, s32 *, 0x10) |= 1;
    }
    func_02006eb0(temp_r4);
    return var_r8;
}
