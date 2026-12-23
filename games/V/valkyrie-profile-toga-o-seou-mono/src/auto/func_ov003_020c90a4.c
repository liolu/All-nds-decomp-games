#include "m2c.h"

M2C_UNK func_020033bc(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_02003bc0(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_02005a7c(s32, s32);                    /* extern */
M2C_UNK func_0200713c(void *, s32, s32);            /* extern */
M2C_UNK func_020210bc(s32, void **);                /* extern */
M2C_UNK func_02021108(s32, void **);                /* extern */
M2C_UNK func_02021154(s32, void **);                /* extern */
M2C_UNK **func_0204e330(M2C_UNK);                   /* extern */
M2C_UNK func_0204e454(s32);                         /* extern */
s32 func_0204e51c(s32, s32);                        /* extern */
M2C_UNK func_0204ffe4(s32, M2C_UNK **);             /* extern */
s32 func_02066d90(s32, M2C_UNK, s32, M2C_UNK, s32); /* extern */
s32 func_02066eac(s32, s32);                        /* extern */
s32 func_02068470(s32, M2C_UNK);                    /* extern */
M2C_UNK func_0207d508();                            /* extern */
M2C_UNK func_ov003_020d09b4(M2C_UNK **);            /* extern */
extern s32 data_020b8a98;
extern M2C_UNK data_020bcc00;
extern M2C_UNK data_ov003_020d90f8;

void func_ov003_020c90a4(void *arg0) {
    void *sp14;
    void *sp10;
    void *spC;
    void *sp8;
    void *sp4;
    M2C_UNK **temp_r0_5;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r6;
    s32 temp_r6_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x44) =
                func_02066d90(M2C_FIELD(&data_020bcc00, s32 *, 0xA48), 4, M2C_FIELD(arg0, s32 *, 0x30), 1, 0);
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
            return;
        case 1:
            if (func_02066eac(M2C_FIELD(&data_020bcc00, s32 *, 0xA48), M2C_FIELD(arg0, s32 *, 0x44)) == 0) {
                return;
            }
            func_020210bc(func_02068470(M2C_FIELD(arg0, s32 *, 0x44), 1), &sp14);
            temp_r6 = M2C_FIELD(sp14, s32 *, 0x10);
            temp_r5 = M2C_FIELD(sp14, s32 *, 0x14);
            func_02005a7c(temp_r5, temp_r6);
            func_02003bc0(temp_r5, 0, temp_r6);
            func_02021108(func_02068470(M2C_FIELD(arg0, s32 *, 0x44), 2), &sp10);
            temp_r6_2 = M2C_FIELD(sp10, s32 *, 8);
            temp_r5_2 = M2C_FIELD(sp10, s32 *, 0xC);
            func_02005a7c(temp_r5_2, temp_r6_2);
            func_020033bc(temp_r5_2, 0, temp_r6_2);
            func_02021154(func_02068470(M2C_FIELD(arg0, s32 *, 0x44), 3), &spC);
            temp_r5_3                                              = M2C_FIELD(spC, s32 *, 8);
            temp_r0_2                                              = func_0204e51c(data_020b8a98, temp_r5_3);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x44) = temp_r0_2;
            func_0200713c(spC + 0xC, temp_r0_2, temp_r5_3);
            func_02021154(func_02068470(M2C_FIELD(arg0, s32 *, 0x44), 4), &sp8);
            temp_r5_4                                              = M2C_FIELD(sp8, s32 *, 8);
            temp_r0_3                                              = func_0204e51c(data_020b8a98, temp_r5_4);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x48) = temp_r0_3;
            func_0200713c(sp8 + 0xC, temp_r0_3, temp_r5_4);
            func_02021154(func_02068470(M2C_FIELD(arg0, s32 *, 0x44), 5), &sp4);
            temp_r5_5                                              = M2C_FIELD(sp4, s32 *, 8);
            temp_r0_4                                              = func_0204e51c(data_020b8a98, temp_r5_5);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x54) = temp_r0_4;
            func_0200713c(sp4 + 0xC, temp_r0_4, temp_r5_5);
            func_0204e454(M2C_FIELD(arg0, s32 *, 0x44));
            temp_r0_5 = func_0204e330(0x2E4);
            if (temp_r0_5 != NULL) {
                func_0207d508();
                *temp_r0_5 = &data_ov003_020d90f8;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), M2C_UNK ***, 0x1C) = temp_r0_5;
            func_ov003_020d09b4(temp_r0_5);
            func_0204ffe4(M2C_FIELD(arg0, s32 *, 0x20), temp_r0_5);
            M2C_FIELD(arg0, s32 *, 0x18) = 0;
            M2C_FIELD(arg0, u8 *, 0x14)  = (u8) (M2C_FIELD(arg0, u8 *, 0x14) | 1);
            return;
    }
}
