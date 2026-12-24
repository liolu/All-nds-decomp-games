/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6c54();                  /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov056_0222469c();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov056_0222bb90;
extern M2C_UNK data_ov056_0222bb98;
extern M2C_UNK data_ov056_0222bba0;

void func_ov056_0222460c(s32 arg0) {
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020abcc4(spC, &data_021ec67c);
    temp_r5 = func_020a6c54(spC, arg0 + 0x30);
    func_02016c74(spC);
    if (temp_r5 != 0) {
        func_020a6b2c(sp4, &data_021ec67c);
        func_02001970(sp0, 0x1000);
        temp_r5_2 = func_020aa5f0(arg0 + 0x1C, sp4, sp0);
        func_020a6bcc(sp4);
        if (temp_r5_2 != 0) {
            func_ov056_0222469c(arg0);
            func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222bba0));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222bb98));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222bb90));
}
