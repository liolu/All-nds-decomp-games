/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 a;
    u8 b;
    u16 c;
    s32 d;
} SA;

M2C_UNK func_02023580(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
void *func_ov123_0206f978(M2C_UNK *);               /* extern */
s32 func_ov123_02076b4c(s32);                       /* extern */
s32 func_ov123_02076b80(s32, void *, s32 *);     /* extern */
s32 func_ov123_02076cec(s32, M2C_UNK);              /* extern */
s32 func_ov123_02076d08(s32, void *, M2C_UNK);   /* extern */
s32 func_ov123_02076d4c(s32, void *, M2C_UNK);   /* extern */
s32 func_ov123_02076ddc(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_ov123_020771a0(s32, M2C_UNK);              /* extern */
M2C_UNK func_ov123_0207a524(void **, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov123_02081f24(void **, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_ov123_020d5ba4;
extern M2C_UNK data_ov123_020d5c44;
extern M2C_UNK data_ov123_020d5e78;
extern M2C_UNK data_ov123_020d5ea0;
extern M2C_UNK data_ov123_020d5ed4;
extern M2C_UNK data_ov123_020d5efc;
extern M2C_UNK data_ov123_020d5f28;
extern M2C_UNK data_ov123_020d5f58;
extern M2C_UNK data_ov123_020d5f8c;
extern M2C_UNK data_ov123_020d5fac;

s32 func_ov123_0207b8ec(void **arg0, void *arg1) {
    SA sa;
    s32 *pz;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_5;
    void *temp_r0_3;
    void *temp_r4;

    temp_r4 = *arg0;
    if (M2C_FIELD(temp_r4, s32 *, 0x10C) == 0) {
        M2C_FIELD(temp_r4, s32 *, 0x204) = func_ov123_02076ddc(2, 1, 0);
        temp_r0                          = M2C_FIELD(temp_r4, s32 *, 0x204);
        if (temp_r0 == -1) {
            func_ov123_02081f24(arg0, 5, &data_ov123_020d5e78);
            func_ov123_0207a524(arg0, 3, 1);
            return 3;
        }
        if (func_ov123_020771a0(temp_r0, 0) == 0) {
            func_ov123_02081f24(arg0, 5, &data_ov123_020d5ea0);
            func_ov123_0207a524(arg0, 3, 1);
            return 3;
        }
        pz    = (s32 *) &sa;
        pz[0] = 0;
        pz[1] = 0;
        sa.b  = 2;
        if (func_ov123_02076d4c(M2C_FIELD(temp_r4, s32 *, 0x204), &sa, 8) == -1) {
            func_ov123_02081f24(arg0, 5, &data_ov123_020d5ed4);
            func_ov123_0207a524(arg0, 3, 1);
            return 3;
        }
        if (func_ov123_02076cec(M2C_FIELD(temp_r4, s32 *, 0x204), 5) == -1) {
            func_ov123_02081f24(arg0, 5, &data_ov123_020d5efc);
            func_ov123_0207a524(arg0, 3, 1);
            return 3;
        }
        sp8 = 8;
        if (func_ov123_02076b80(M2C_FIELD(temp_r4, s32 *, 0x204), &sa, &sp8) == -1) {
            func_ov123_02081f24(arg0, 5, &data_ov123_020d5f28);
            func_ov123_0207a524(arg0, 3, 1);
            return 3;
        }
        M2C_FIELD(temp_r4, s32 *, 0x208) = (s32) sa.c;
        goto block_13;
    }
    M2C_FIELD(temp_r4, s32 *, 0x204) = -1;
    M2C_FIELD(temp_r4, s32 *, 0x208) = 0;
block_13:
    M2C_FIELD(temp_r4, s32 *, 0x1D4) = func_ov123_02076ddc(2, 1, 0);
    temp_r0_2                        = M2C_FIELD(temp_r4, s32 *, 0x1D4);
    if (temp_r0_2 == -1) {
        func_ov123_02081f24(arg0, 5, &data_ov123_020d5e78);
        func_ov123_0207a524(arg0, 3, 1);
        return 3;
    }
    if (func_ov123_020771a0(temp_r0_2, 0) == 0) {
        func_ov123_02081f24(arg0, 5, &data_ov123_020d5ea0);
        func_ov123_0207a524(arg0, 3, 1);
        return 3;
    }
    temp_r0_3 = func_ov123_0206f978(&data_ov123_020d5ba4);
    if (temp_r0_3 == NULL) {
        func_ov123_02081f24(arg0, 5, &data_ov123_020d5f58);
        func_ov123_0207a524(arg0, 3, 1);
        return 3;
    }
    pz        = (s32 *) &sa;
    pz[0]     = 0;
    pz[1]     = 0;
    sa.b      = 2;
    temp_r0_4 = **M2C_FIELD(temp_r0_3, s32 ***, 0xC);
    sa.d      = temp_r0_4;
    if (temp_r0_4 == 0) {
        func_02023580(&data_ov123_020d5f8c, &data_ov123_020d5c44, 0, 0x90);
    }
    sa.c = 0xCC74;
    if (func_ov123_02076d08(M2C_FIELD(temp_r4, s32 *, 0x1D4), &sa, 8) == -1) {
        temp_r0_5 = func_ov123_02076b4c(M2C_FIELD(temp_r4, s32 *, 0x1D4));
        if ((temp_r0_5 != -6) && (temp_r0_5 != -0x1A) && (temp_r0_5 != -0x4C)) {
            func_ov123_02081f24(arg0, 5, &data_ov123_020d5fac);
            func_ov123_0207a524(arg0, 3, 1);
            return 3;
        }
    }
    M2C_FIELD(arg1, s32 *, 0x14)     = 1;
    M2C_FIELD(temp_r4, s32 *, 0x1D8) = 1;
    return 0;
}
