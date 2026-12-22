/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u32 func_02011960();                /* extern */
u32 func_020b6384(); /* extern */
extern M2C_UNK data_020c0544;
extern M2C_UNK data_020c0588;

u32 func_0200fa60(s32 arg0, void *arg1) {
    u32 temp_r0;
    void *var_r0;

    temp_r0 = (u32) (M2C_FIELD(arg1, u8 *, 0x21) << 0x19) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    var_r0 = arg1;
    if (arg1 != NULL) {
        var_r0 = (void *) func_020b6384(var_r0, &data_020c0544, &data_020c0588, -1);
    }
    if (var_r0 == NULL) {
        return (u32) var_r0;
    }
    return func_02011960((u32) var_r0, M2C_FIELD(arg1, u8 *, 0xBC), 0);
}
