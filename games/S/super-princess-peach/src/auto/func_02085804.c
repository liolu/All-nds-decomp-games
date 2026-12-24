/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_0200cbdc(s32);                           /* extern */
M2C_UNK func_02013874();                            /* extern */
M2C_UNK func_0206db64(void *, M2C_UNK);             /* extern */
M2C_UNK func_02084ab0(void *);                      /* extern */
extern M2C_UNK data_ov006_021fad60;
extern M2C_UNK data_ov006_021fad94;

void *func_02085804(void) {
    void *temp_r0;

    temp_r0 = func_0200cbdc(0x3238);
    if (temp_r0 != NULL) {
        func_02013874();
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_ov006_021fad60;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x38) = &data_ov006_021fad94;
        func_02084ab0(temp_r0 + 0x2908);
        func_02084ab0(temp_r0 + 0x2BEC);
        func_02084ab0(temp_r0 + 0x2F18);
        func_0206db64(temp_r0 + 0x3200, 0);
        func_0206db64(temp_r0 + 0x320C, 0);
        M2C_FIELD(temp_r0, s8 *, 0x257D)  = 0;
        M2C_FIELD(temp_r0, s16 *, 0x257E) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2580)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2581)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2582)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2583)  = 1;
        M2C_FIELD(temp_r0, s8 *, 0x2584)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2906)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2ED0)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x3234)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x3235)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x3236)  = 0;
        M2C_FIELD(temp_r0, s32 *, 0x31FC) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x3218) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x321C) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x3220) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x3224) = 0;
    }
    return temp_r0;
}
