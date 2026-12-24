/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0204e978(void *);                      /* extern */
M2C_UNK func_0204e994(void *);                      /* extern */
M2C_UNK func_0204e9a0(void *, s32);                 /* extern */

void func_02043918(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x35B0);
    if ((temp_r0 != 0) && (temp_r0 == 1)) {
        func_0204e994(arg0 + 0x8C);
    }
    M2C_FIELD(arg0, s32 *, 0x35B0) = arg1;
    switch (arg1) {                                 /* irregular */
        case 0:
            return;
        case 1:
            func_0204e9a0(arg0 + 0x8C, M2C_FIELD(arg0, s32 *, 0x2A54) + 0x168);
            func_0204e978(arg0 + 0x8C);
            return;
    }
}
