/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02000f50();                       /* extern */
M2C_UNK func_02043ec8();                 /* extern */
s32 func_0204df4c();                    /* extern */
s32 func_020deee8();                             /* extern */
extern M2C_UNK data_021052fc;
extern M2C_UNK data_02116cb4;

void *func_02006050(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    func_02043ec8(arg0, func_02000f50(&data_02116cb4));
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021052fc;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg3;
    var_r0                         = func_020deee8(0x8868);
    if (var_r0 != 0) {
        var_r0 = func_0204df4c(var_r0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = var_r0;
    return arg0;
}
