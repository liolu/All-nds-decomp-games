/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000f08();                    /* extern */
s32 func_020017f8();                    /* extern */
s32 func_020330e8();                 /* extern */
void *func_02069520();                              /* extern */
s32 func_0206a210();                 /* extern */
s32 func_0206a6a0();                 /* extern */

s32 func_020331f4(M2C_UNK arg0) {
    u16 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_02069520();
    if (M2C_FIELD(temp_r0, u16 *, 6) == 0) {
        func_02000f08(M2C_FIELD(temp_r0, s32 *, 0), func_020017f8(M2C_FIELD(temp_r0, s32 *, 0), arg0));
    }
    temp_r0_2 = M2C_FIELD(temp_r0, u16 *, 4);
    switch (temp_r0_2) {                            /* irregular */
        case 0x43:
            return func_0206a210(arg0, temp_r0);
        case 0x16:
            return func_020330e8(arg0, temp_r0);
        case 0xB:
            return func_0206a6a0(arg0, temp_r0);
        default:
            return 0;
    }
}
