/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02001dac();            /* extern */
void *func_020062ec();                           /* extern */
void *func_020124d4();                              /* extern */
M2C_UNK func_02032774();                    /* extern */
M2C_UNK func_020327e4();                    /* extern */
M2C_UNK func_0203280c();       /* extern */
extern M2C_UNK func_02032898;

void *func_0203294c(void) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0_2 = func_020124d4();
    temp_r0   = func_020062ec(M2C_FIELD(temp_r0_2, s32 *, 0));
    func_02001dac(temp_r0, M2C_FIELD(temp_r0_2, s16 *, 4) << 0x10, M2C_FIELD(temp_r0_2, s16 *, 6) << 0x10);
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0xC;
    func_0203280c(M2C_FIELD(temp_r0_2, u8 *, 8), M2C_FIELD(temp_r0_2, s16 *, 4), M2C_FIELD(temp_r0_2, s16 *, 6), 0);
    if (M2C_FIELD(temp_r0_2, u8 *, 9) == 0) {
        func_020327e4(M2C_FIELD(temp_r0_2, s16 *, 4), M2C_FIELD(temp_r0_2, s16 *, 6));
        M2C_FIELD(temp_r0, s8 *, 0x11C) = 0;
    } else {
        func_02032774(M2C_FIELD(temp_r0_2, s16 *, 4), M2C_FIELD(temp_r0_2, s16 *, 6));
        M2C_FIELD(temp_r0, s8 *, 0x11C) = 1;
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 0x4C) = &func_02032898;
    return temp_r0;
}
