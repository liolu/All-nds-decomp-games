/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_0200cbdc(s32);                           /* extern */
M2C_UNK func_02013874();                            /* extern */
M2C_UNK func_02084ab0(void *);                      /* extern */
M2C_UNK func_02085054(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_ov002_021ede40;
extern M2C_UNK data_ov002_021ede74;

void *func_02084fa4(void) {
    void *temp_r0;

    temp_r0 = func_0200cbdc(0x2AA0);
    if (temp_r0 != NULL) {
        func_02013874();
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_ov002_021ede40;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x38) = &data_ov002_021ede74;
        func_02084ab0(temp_r0 + 0x25A0);
        M2C_FIELD(temp_r0, s16 *, 0x257E) = 0;
        M2C_FIELD(temp_r0, s16 *, 0x2580) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2591)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2592)  = 0;
        M2C_FIELD(temp_r0, s16 *, 0x2594) = 0;
        M2C_FIELD(temp_r0, s16 *, 0x2596) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2590)  = 0;
        func_02085054(temp_r0 + 0x2890, 0x200);
        M2C_FIELD(temp_r0, s16 *, 0x2A90) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2A94) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2A98) = 0;
        M2C_FIELD(temp_r0, s16 *, 0x2A9C) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2A9E)  = 1;
    }
    return temp_r0;
}
