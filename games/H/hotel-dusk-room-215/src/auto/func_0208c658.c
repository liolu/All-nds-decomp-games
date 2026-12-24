#include "m2c.h"

void *func_02004ef0();                           /* extern */
M2C_UNK func_02004f60();                            /* extern */

s32 func_0208c658(void *arg0, s32 arg1) {
    void *temp_r0;
    u32 var_r0;
    s32 var_r1;
    s32 temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_02004f60();
    }
    M2C_FIELD(arg0, s32 *, 0)      = 0;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, void **, 8)    = arg1 + 0x40;
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) (arg1 + M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) (arg1 + M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 8));
    M2C_FIELD(arg0, void **, 0x14) = func_02004ef0(M2C_FIELD(M2C_FIELD(arg0, void **, 8), u32 *, 0) * 8);
    var_r0                         = 0;
    if (var_r0 < (u32) M2C_FIELD(M2C_FIELD(arg0, void **, 8), u32 *, 0)) {
        var_r1 = 0;
        do {
            var_r0 += 1;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0) =
                (s32) (arg1 + M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + var_r1), s32 *, 0x30));
            temp_r3 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + var_r1), s32 *, 0x34);
            var_r1 += 0xC0;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 4) = (s32) (arg1 + temp_r3);
        } while (var_r0 < (u32) M2C_FIELD(M2C_FIELD(arg0, void **, 8), u32 *, 0));
    }
    return 1;
}
