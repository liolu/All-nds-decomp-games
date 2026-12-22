/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_020572e0();                              /* extern */
extern M2C_UNK data_020c364c;

s32 func_02026ce0(void *arg0, s32 *arg1) {
    s32 temp_r1_2;
    void *temp_r0;
    void *temp_r1;

    if (arg1 != NULL) {
        *arg1 = 0;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 8) == 0) {
        return 0;
    }
    temp_r0 = func_020572e0();
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r1 = M2C_FIELD(temp_r0, void **, 0x168);
    if (temp_r1 == NULL) {
        return 0;
    }
    temp_r1_2 = M2C_FIELD(temp_r1, s32 *, 0x120);
    if (temp_r1_2 > (s32) M2C_FIELD(&data_020c364c, s32 *, 0x28)) {
        if (arg1 != NULL) {
            *arg1 = temp_r1_2;
        }
        return 1;
    }
    return 0;
}
