/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov102_02223dc8();               /* extern */
M2C_UNK func_ov102_02224090();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov102_02228270;
extern M2C_UNK data_ov102_02228278;
extern M2C_UNK data_ov102_02228280;

void func_ov102_02223fa4(void *arg0) {
    s32 sp14[2];
    s32 sp10[1];
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_r5_2;

    func_020af454();
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x70) + 1;
    M2C_FIELD(arg0, s32 *, 0x70) = temp_r1;
    if (temp_r1 == 0x10) {
        func_02016c80(arg0 + 0x40);
        func_020af480(arg0, *(PAIR8 *) (&data_ov102_02228280));
        return;
    }
    if ((temp_r1 < 7) || (temp_r1 == 0xB) || ((u32) (temp_r1 - 0xD) <= 1U)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov102_02228278));
        return;
    }
    if (temp_r1 == 7) {
        func_020a6b2c(sp14, &data_021ec67c);
        temp_r5 = func_ov102_02223dc8(arg0 + 0xA0, 0);
        func_02001970(sp10, 0x1000);
        temp_r5_2 = func_020aa5f0(temp_r5, sp14, sp10);
        func_020a6bcc(sp14);
        if (temp_r5_2 != 0) {
            func_020a8364(&data_021ec7a8, 0x4D1, 0, 0xD2, 1, 1, 1, 1);
        } else {
            func_020a8364(&data_021ec7a8, 0x4D0, 0, 0xD2, 1, 1, 1, 1);
            func_ov102_02224090(arg0);
        }
    }
    M2C_FIELD(arg0, s8 *, 0x90)  = 1;
    M2C_FIELD(arg0, s8 *, 0x121) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov102_02228270));
}
