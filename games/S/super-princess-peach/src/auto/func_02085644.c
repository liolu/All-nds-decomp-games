/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_0200cbdc(s32);                           /* extern */
M2C_UNK func_02013874();                            /* extern */
M2C_UNK func_02084ab0(void *);                      /* extern */
extern M2C_UNK data_ov006_0221342c;
extern M2C_UNK data_ov006_02213460;

void *func_02085644(void) {
    void *temp_r0;

    temp_r0 = func_0200cbdc(0x2EB4);
    if (temp_r0 != NULL) {
        func_02013874();
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_ov006_0221342c;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x38) = &data_ov006_02213460;
        func_02084ab0(temp_r0 + 0x25C8);
        func_02084ab0(temp_r0 + 0x28B0);
        func_02084ab0(temp_r0 + 0x2B9C);
        M2C_FIELD(temp_r0, s16 *, 0x2E82) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2B98) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x25B2)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x257D)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x25B0)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x25C0)  = 0;
        M2C_FIELD(temp_r0, s16 *, 0x25C2) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x25C4)  = 0;
        M2C_FIELD(temp_r0, s16 *, 0x25AE) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2B94)  = 0x64;
        M2C_FIELD(temp_r0, s8 *, 0x2E80)  = 1;
        M2C_FIELD(temp_r0, s8 *, 0x2E84)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2E85)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x25B1)  = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2EA4) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2EA8) = 0;
    }
    return temp_r0;
}
