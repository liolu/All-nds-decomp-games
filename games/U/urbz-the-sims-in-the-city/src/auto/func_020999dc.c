/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02001d90();            /* extern */
void *func_02006264();                              /* extern */
void *func_020124d4();              /* extern */

void *func_020999dc(M2C_UNK arg0, M2C_UNK arg1) {
    void *temp_r0;
    void *temp_r5;

    temp_r5 = func_02006264();
    temp_r0 = func_020124d4(arg0, arg1);
    func_02001d90(temp_r5, M2C_FIELD(temp_r0, s16 *, 4), M2C_FIELD(temp_r0, s16 *, 6));
    M2C_FIELD(temp_r5, s16 *, 8)    = (s16) M2C_FIELD(temp_r0, s32 *, 0);
    M2C_FIELD(temp_r5, s16 *, 0xA)  = (s16) M2C_FIELD(temp_r0, u8 *, 8);
    M2C_FIELD(temp_r5, s32 *, 0xC)  = 0x22000;
    M2C_FIELD(temp_r5, u8 *, 0x11C) = (u8) M2C_FIELD(temp_r0, u8 *, 0xB);
    M2C_FIELD(temp_r5, s8 *, 0x11D) = (s8) M2C_FIELD(temp_r0, s8 *, 9);
    M2C_FIELD(temp_r5, s8 *, 0x11E) = (s8) M2C_FIELD(temp_r0, s8 *, 0xA);
    M2C_FIELD(temp_r5, s32 *, 0x4C) = 0;
    return temp_r5;
}
