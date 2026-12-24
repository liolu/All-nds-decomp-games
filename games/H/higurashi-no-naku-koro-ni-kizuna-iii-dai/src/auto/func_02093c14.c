#include "m2c.h"

void func_0207be74();
s32 func_02093c14(void *arg0) {
    s32 var_r4;
    u8 temp_r1;

    var_r4 = 0;
    if (arg0 == 0) {
        return 1;
    }
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x42);
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, u16 *, 0x10) = (u16) (M2C_FIELD(arg0, u16 *, 0x10) | 0x4008);
            M2C_FIELD(arg0, s8 *, 0x30)  = 0;
            M2C_FIELD(arg0, u8 *, 0x23)  = (u8) M2C_FIELD(arg0, u8 *, 0x2E);
            M2C_FIELD(arg0, u8 *, 0x42)  = (u8) (M2C_FIELD(arg0, u8 *, 0x42) + 1);
        /* fallthrough */
        case 1:
            var_r4 = 1;
            break;
    }
    func_0207be74(arg0);
    return var_r4;
}
