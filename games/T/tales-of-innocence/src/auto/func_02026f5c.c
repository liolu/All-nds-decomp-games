/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02027104();                      /* extern */
s32 func_0204b208();                  /* extern */
extern M2C_UNK func_02027178;

s32 func_02026f5c(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r2;

    if (M2C_FIELD(arg0, s32 *, 0x18) == arg1) {
        return 0;
    }
    var_r2                       = 1;
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0)    = 1;
    if (arg1 == 0) {
        var_r2 = 0;
    }
    temp_r0 = func_0204b208(&func_02027178, var_r2);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0) = 0;
            return 0;
        case 2:
            func_02027104(arg0);
            return 0;
        default:
            M2C_FIELD(arg0, s32 *, 0) = 0;
            return 2;
    }
}
