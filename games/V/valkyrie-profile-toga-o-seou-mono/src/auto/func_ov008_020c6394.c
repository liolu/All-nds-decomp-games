#include "m2c.h"

void *func_0204e330();                       /* extern */
M2C_UNK func_02057970();                            /* extern */
M2C_UNK func_020579b8();                            /* extern */
M2C_UNK func_02057a08();              /* extern */
M2C_UNK func_020583fc();                            /* extern */
M2C_UNK func_0205880c();              /* extern */
s32 func_02068470();                        /* extern */
s32 func_ov008_020c2960(); /* extern */
extern M2C_UNK data_020bcc00;
extern M2C_UNK data_ov008_020d261c;
extern M2C_UNK data_ov008_020d3384;
extern M2C_UNK data_ov008_020d33c8;

void func_ov008_020c6394(void *arg0, s32 arg1, s8 arg2, s32 arg3) {
    u8 var_r1;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r4;
    void *var_r6;

    var_r6  = arg0;
    temp_r4 = (M2C_UNK *) ((s8 *) &data_ov008_020d261c + (arg1 * 0x10));
    var_r1  = 0;
loop_1:
    if (M2C_FIELD(var_r6, s32 *, 4) != 0) {
        var_r1 += 1;
        var_r6 += 0x14;
        if ((u32) var_r1 < 0x1EU) {
            goto loop_1;
        }
    }
    if (arg3 != 0) {
        M2C_FIELD(var_r6, s32 *, 8) = arg3;
    } else {
        M2C_FIELD(var_r6, s32 *, 8) =
            func_ov008_020c2960(M2C_FIELD(&data_020bcc00, s32 *, 0xA60), M2C_FIELD(temp_r4, u16 *, 0), 0, 0);
    }
    M2C_FIELD(var_r6, void **, 0) = func_0204e330(0x2C);
    func_020579b8();
    M2C_FIELD(M2C_FIELD(var_r6, void **, 0), s32 *, 0) =
        func_02068470(M2C_FIELD(var_r6, s32 *, 8), M2C_FIELD(temp_r4, u16 *, 2));
    M2C_FIELD(M2C_FIELD(var_r6, void **, 0), s32 *, 4) =
        func_02068470(M2C_FIELD(var_r6, s32 *, 8), M2C_FIELD(temp_r4, u16 *, 4));
    M2C_FIELD(M2C_FIELD(var_r6, void **, 0), s32 *, 8) =
        func_02068470(M2C_FIELD(var_r6, s32 *, 8), M2C_FIELD(temp_r4, u16 *, 6));
    M2C_FIELD(M2C_FIELD(var_r6, void **, 0), s32 *, 0xC) =
        func_02068470(M2C_FIELD(var_r6, s32 *, 8), M2C_FIELD(temp_r4, u16 *, 8));
    M2C_FIELD(M2C_FIELD(var_r6, void **, 0), s8 *, 0x28) = (s8) M2C_FIELD(temp_r4, s32 *, 0xC);
    M2C_FIELD(M2C_FIELD(var_r6, void **, 0), s8 *, 0x2A) = 0;
    if (M2C_FIELD(temp_r4, s32 *, 0xC) == 0) {
        M2C_FIELD(M2C_FIELD(var_r6, void **, 0), s8 *, 0x18) = -1;
        M2C_FIELD(M2C_FIELD(var_r6, void **, 0), s8 *, 0x19) = -1;
        M2C_FIELD(M2C_FIELD(var_r6, void **, 0), s8 *, 0x1A) = -1;
    } else {
        M2C_FIELD(M2C_FIELD(var_r6, void **, 0), s8 *, 0x18) = (s8) M2C_FIELD(temp_r4, s8 *, 0xB);
        M2C_FIELD(M2C_FIELD(var_r6, void **, 0), s8 *, 0x19) = (s8) M2C_FIELD(temp_r4, s8 *, 0xA);
    }
    temp_r0 = func_0204e330(0x28);
    if (temp_r0 != NULL) {
        func_02057970();
    }
    M2C_FIELD(var_r6, void **, 4) = temp_r0;
    func_02057a08(temp_r0, M2C_FIELD(var_r6, void **, 0));
    M2C_FIELD(var_r6, s8 *, 0xC) = arg2;
    temp_r0_2                    = func_0204e330(0x60);
    if (temp_r0_2 != NULL) {
        func_020583fc();
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0)    = &data_ov008_020d3384;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0x18) = &data_ov008_020d33c8;
    }
    M2C_FIELD(var_r6, void **, 0x10) = temp_r0_2;
    func_0205880c(temp_r0_2, M2C_FIELD(var_r6, void **, 4));
}
