/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020070f8();                                /* extern */
s32 func_02007d20();                /* extern */
M2C_UNK func_02015108();                          /* extern */
M2C_UNK func_02015170();                          /* extern */
M2C_UNK func_02058dbc();                            /* extern */
M2C_UNK func_02059280();                            /* extern */
M2C_UNK func_0205ae44();                      /* extern */

s32 func_020596b4(void *arg0, void *arg1, s32 arg2) {
    s16 temp_r1;
    s8 temp_r0;
    s8 temp_r0_2;

    if (func_020070f8() == 0) {
        temp_r0 = M2C_FIELD(arg1, s8 *, 0);
        if ((s32) temp_r0 >= 0) {
            func_02015170((u8) temp_r0);
        } else {
            temp_r0_2 = M2C_FIELD(arg1, s8 *, 1);
            if ((s32) temp_r0_2 >= 0) {
                func_02015108((u8) temp_r0_2);
            }
        }
        temp_r1 = M2C_FIELD(arg1, s16 *, 2);
        if ((s32) temp_r1 >= 0) {
            M2C_FIELD(arg0, s16 *, 0x152) = temp_r1;
        }
        if (arg2 != 0) {
            func_0205ae44(arg0);
            func_02059280();
            if (func_02007d20(0, 0) != 0) {
                func_02058dbc();
            }
        }
        return 1;
    }
    return 0;
}
