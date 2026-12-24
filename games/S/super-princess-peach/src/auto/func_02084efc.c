/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_0200cbdc(s32);                           /* extern */
M2C_UNK func_02013874();                            /* extern */
M2C_UNK func_02084ab0(void *);                      /* extern */
extern M2C_UNK data_ov002_021efc20;
extern M2C_UNK data_ov002_021efc54;

void *func_02084efc(void) {
    void *temp_r0;

    temp_r0 = func_0200cbdc(0x2B94);
    if (temp_r0 != NULL) {
        func_02013874();
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_ov002_021efc20;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x38) = &data_ov002_021efc54;
        func_02084ab0(temp_r0 + 0x25A0);
        func_02084ab0(temp_r0 + 0x2884);
        M2C_FIELD(temp_r0, s16 *, 0x257E) = 0;
        M2C_FIELD(temp_r0, s16 *, 0x2580) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2584) = 0;
        M2C_FIELD(temp_r0, s16 *, 0x258A) = 0;
        M2C_FIELD(temp_r0, s16 *, 0x2590) = 0;
        M2C_FIELD(temp_r0, s16 *, 0x258C) = 2;
        M2C_FIELD(temp_r0, s16 *, 0x258E) = 0xF0;
        M2C_FIELD(temp_r0, s8 *, 0x2588)  = 0;
        M2C_FIELD(temp_r0, s16 *, 0x2592) = 0;
        M2C_FIELD(temp_r0, s16 *, 0x2B8E) = 0;
        M2C_FIELD(temp_r0, s16 *, 0x2B90) = 0xB4;
    }
    return temp_r0;
}
