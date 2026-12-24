/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a4e98();   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7650(); /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov050_02225380();           /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov050_0222a01c;
extern M2C_UNK data_ov050_0222b1c8;
extern M2C_UNK data_ov050_0222b280;
extern M2C_UNK data_ov050_0222b3a8;

void func_ov050_022254d4(void *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r5;

    func_020af454();
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x21) != 0) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov050_0222b1c8));
        func_020a3818(sp38, &data_ov050_0222a01c);
        func_02001970(sp28, 0x28000);
        func_020a7650(&data_021ec67c, sp38, sp28, sp20);
        func_02002a58(sp20);
    } else {
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov050_0222b280));
        func_020a3818(sp2C, &data_ov050_0222a01c);
        func_02001970(sp1C, 0x19000);
        func_020a7674(&data_021ec67c, sp2C, sp1C, sp14);
        func_02002a58(sp14);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) < 3) {
        func_020abcc4(spC, &data_021ec67c);
        temp_r5 = func_020a74d8(spC);
        func_02016c74(spC);
        if (temp_r5 != 0) {
            temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
            switch (temp_r0) {                      /* irregular */
                case 0:
                    M2C_FIELD(arg0, s32 *, 0x24) = 0x4C4;
                    break;
                case 1:
                    M2C_FIELD(arg0, s32 *, 0x24) = 0x4C5;
                    break;
                case 2:
                    M2C_FIELD(arg0, s32 *, 0x24) = 0x11F;
                    break;
            }
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x24);
            if (temp_r1 != 0) {
                if (func_020a4e98(&data_ov000_02217fe0, temp_r1, 1, 0xB4, 1) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
                    func_ov050_02225380(arg0, 0xD2);
                    return;
                }
                func_ov050_02225380(arg0, 0x1E);
                return;
            }
            func_ov050_02225380(arg0, 0x1E);
            return;
        }
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov050_0222b3a8));
        func_020ace08(&data_021ec67c, sp4);
        func_02002a58(sp4);
    }
}
