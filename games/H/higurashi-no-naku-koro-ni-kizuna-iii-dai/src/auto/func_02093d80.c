/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0207be74();                            /* extern */

s32 func_02093d80(void *arg0) {
    s32 var_r4;
    u8 temp_r1;

    var_r4 = 0;
    if (arg0 == NULL) {
        return 1;
    }
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x42);
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s8 *, 0x30)  = 0;
            M2C_FIELD(arg0, u8 *, 0x21)  = (u8) (M2C_FIELD(arg0, u8 *, 0x21) & ~0x80);
            M2C_FIELD(arg0, u16 *, 0x10) = (u16) (M2C_FIELD(arg0, u16 *, 0x10) & 0x4000);
            M2C_FIELD(arg0, u8 *, 0x42)  = (u8) (M2C_FIELD(arg0, u8 *, 0x42) + 1);
        /* fallthrough */
        case 1:
            var_r4 = 1;
            break;
    }
    func_0207be74();
    return var_r4;
}
