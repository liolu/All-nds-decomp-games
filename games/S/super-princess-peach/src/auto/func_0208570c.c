/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_0200cbdc(s32);                           /* extern */
M2C_UNK func_02084ab0(void *);                      /* extern */
M2C_UNK func_0208547c(void *, M2C_UNK);             /* extern */
M2C_UNK func_020854e4(void *, M2C_UNK);             /* extern */
M2C_UNK func_0208554c();                            /* extern */
extern M2C_UNK data_ov002_021efe08;
extern M2C_UNK data_ov002_021efe3c;

void *func_0208570c(void) {
    s32 var_r2;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_0200cbdc(0x2DD4);
    if (temp_r0 != NULL) {
        func_0208554c();
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_ov002_021efe08;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x38) = &data_ov002_021efe3c;
        func_020854e4(temp_r0 + 0x26A0, 0);
        func_0208547c(temp_r0 + 0x26B4, 0);
        func_02084ab0(temp_r0 + 0x26F8);
        func_02084ab0(temp_r0 + 0x29F4);
        var_r2                            = 0;
        M2C_FIELD(temp_r0, s32 *, 0x26F4) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x26EC)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2610)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2611)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2612)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2613)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2615)  = 1;
        M2C_FIELD(temp_r0, s8 *, 0x2616)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x29DC)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2614)  = 0x60;
        M2C_FIELD(temp_r0, s32 *, 0x26E4) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x26E8) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x26F0) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x29E0) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x29E4) = 0;
        do {
            temp_r0_2 = temp_r0 + var_r2 + 0x2000;
            var_r2 += 1;
            M2C_FIELD(temp_r0_2, s8 *, 0x6DC) = 0;
        } while (var_r2 < 3);
        M2C_FIELD(temp_r0, s16 *, 0x26E0) = 0;
    }
    return temp_r0;
}
