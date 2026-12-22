#include "m2c.h"

M2C_UNK func_0208fa00();                /* extern */
M2C_UNK func_020a48ec(); /* extern */

s32 func_02093ed8(void *arg0) {
    s16 temp_ip;
    s32 temp_r5;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    temp_ip = M2C_FIELD(temp_r0, s16 *, 8);
    temp_r5 = M2C_FIELD(temp_r0, s32 *, 0xC);
    func_020a48ec((u8) temp_ip, (u8) (temp_ip >> 8), 1, 1, 9, 0, 0, temp_r5);
    if (temp_r5 == 6) {
        func_0208fa00(0x10025, 0x16);
    }
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
