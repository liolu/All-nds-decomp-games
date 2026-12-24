/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_0200cbdc(s32);                           /* extern */
M2C_UNK func_02013874();                            /* extern */
M2C_UNK func_02084ab0(void *);                      /* extern */
extern M2C_UNK data_ov007_021f3fa8;
extern M2C_UNK data_ov007_021f3fdc;

void *func_02085ff0(void) {
    void *temp_r0;

    temp_r0 = func_0200cbdc(0x2BA0);
    if (temp_r0 != NULL) {
        func_02013874();
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_ov007_021f3fa8;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x38) = &data_ov007_021f3fdc;
        func_02084ab0(temp_r0 + 0x25B0);
        func_02084ab0(temp_r0 + 0x2898);
        M2C_FIELD(temp_r0, s8 *, 0x2894)  = 1;
        M2C_FIELD(temp_r0, s8 *, 0x2895)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2B7C)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2B7D)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2B80)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2B81)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2B82)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2B83)  = 0;
        M2C_FIELD(temp_r0, s16 *, 0x2B7E) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2B84)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2B85)  = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2B88) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2580) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2584) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2588) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x258C) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2B8C)  = 0;
        M2C_FIELD(temp_r0, s32 *, 0x25A4) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x25A8) = 0;
    }
    return temp_r0;
}
