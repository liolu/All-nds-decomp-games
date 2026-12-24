/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016cbc();                 /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020a7298();                 /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abd84();      /* extern */
M2C_UNK func_020abdb8();                 /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020b785c();                 /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov022_02229938;
extern M2C_UNK data_ov022_0222a430;
extern M2C_UNK data_ov022_0222a438;
extern M2C_UNK data_ov022_0222a440;
extern M2C_UNK data_ov022_0222ab78;
extern M2C_UNK data_ov022_0222ab90;
extern M2C_UNK data_ov022_0222ac00;

void func_ov022_02228b34(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r0;
    s32 temp_r0_2;

    func_02016cf0(arg0, &data_ov022_0222ab78);
    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    func_020b785c(arg0 + 0x44, arg2);
    func_02016cbc(arg0 + 0x4C, arg3);
    func_020bceb8(sp24, &data_021ebfe9, 0x13, 0);
    func_020abc28(arg0 + 0x3C, sp24);
    func_02016c68(sp24);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x38);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 31:                                        /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov022_0222ac00, 0x5A);
            func_020a3818(sp38, (M2C_UNK *) 0x02229920);
            func_020abd84(arg0 + 0x3C, sp38, 1);
            func_020abdb8(arg0 + 0x3C, 0x10E);
            break;
        case 32:                                        /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov022_0222ab90, 0x5A);
            func_020a3818(sp2C, &data_ov022_02229938);
            func_020abd84(arg0 + 0x3C, sp2C, 1);
            func_020abdb8(arg0 + 0x3C, 0);
            break;
    }
    func_020a7298(arg0 + 0x3C, 0);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov022_0222a440));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov022_0222a438));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov022_0222a430));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x38);
    switch (temp_r0_2) {                            /* switch 2; irregular */
        case 31:                                        /* switch 2 */
            func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C1, 7, 1, 0, 1);
            return;
        case 32:                                        /* switch 2 */
            func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C0, 7, 1, 0, 1);
            return;
    }
}
