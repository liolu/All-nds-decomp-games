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
M2C_UNK func_020a4e98(); /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7650(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov050_0222a01c;
extern M2C_UNK data_ov050_0222b450;
extern M2C_UNK data_ov050_0222b4b0;

void func_ov050_02225420(void *arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];
    s32 temp_r5;

    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x21) = 1;
    func_020abcc4(sp18, &data_021ec67c);
    temp_r5 = func_020a74d8(sp18);
    func_02016c74(sp18);
    if (temp_r5 != 0) {
        func_020a4e98(&data_ov000_02217fe0, 0x4C7, 1, 0, 1);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov050_0222b450));
        func_020ace18(&data_021ec67c, sp10);
        func_02002a58(sp10);
    } else {
        func_020a4e98(&data_ov000_02217fe0, 0x4C6, 1, 0, 1);
    }
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov050_0222b4b0));
    func_020a3818(sp20, &data_ov050_0222a01c);
    func_02001970(spC, 0x28000);
    func_020a7650(&data_021ec67c, sp20, spC, sp4);
    func_02002a58(sp4);
}
