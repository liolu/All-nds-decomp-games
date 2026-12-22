/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02001fcc();               /* extern */
extern s32 data_02116db8;

s32 func_020020c4(M2C_UNK arg0, void *arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r2;
    u16 temp_r3;

    if ((arg1 != NULL) && (arg2 < (s32) (0x100 - data_02116db8))) {
        temp_r3 = M2C_FIELD(arg1, u16 *, 0xC);
        if (!(temp_r3 & 0x10)) {
            temp_r2 = temp_r3 & 1;
            if (temp_r2 != 0) {
                temp_r1 = M2C_FIELD(arg1, s32 *, 0x14);
                if (temp_r1 == 0) {
                    return func_02001fcc(arg0, temp_r1, temp_r2);
                }
            }
        }
    }
    return 0;
}
