/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void *func_0200cbdc(M2C_UNK);                       /* extern */
M2C_UNK func_02013874();                            /* extern */
M2C_UNK func_02084ab0(void *);                      /* extern */
extern M2C_UNK data_ov006_02206028;
extern M2C_UNK data_ov006_0220605c;

void *func_02086998(void) {
    s32 var_r3;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_0200cbdc(0x2980);
    if (temp_r0 != NULL) {
        func_02013874();
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_ov006_02206028;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x38) = &data_ov006_0220605c;
        func_02084ab0(temp_r0 + 0x2694);
        var_r3                           = 0;
        M2C_FIELD(temp_r0, s8 *, 0x257D) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x25B8) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x257E) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2589) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x258A) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x258B) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x258C) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x258D) = 1;
        M2C_FIELD(temp_r0, s8 *, 0x258E) = 0x60;
        do {
            temp_r0_2 = temp_r0 + (var_r3 * 2) + 0x2500;
            var_r3 += 1;
            M2C_FIELD(temp_r0_2, s16 *, 0x90) = 0;
        } while (var_r3 < 6);
        M2C_FIELD(temp_r0, s8 *, 0x259C)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x259D)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x259E)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x259F)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x267C)  = 1;
        M2C_FIELD(temp_r0, s8 *, 0x267D)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x267E)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2978)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x257F)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2580)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2581)  = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2584) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2588)  = 0;
        M2C_FIELD(temp_r0, s32 *, 0x297C) = 0;
    }
    return temp_r0;
}
