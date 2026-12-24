/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a4e98(); /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b2b0c();         /* extern */
s32 func_020b2b3c();                  /* extern */
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov050_0222b5f0;

void func_ov050_02226368(s32 arg0) {
    s32 sp4[2];
    s32 temp_r4;

    if (func_020b2b3c(&data_021ebff0, 0x35) == 0) {
        func_020abcc4(sp4, &data_021ec67c);
        temp_r4 = func_020a74d8(sp4);
        func_02016c74(sp4);
        if (temp_r4 != 0) {
            func_020b2b0c(&data_021ebff0, 0x35, 1);
            func_020a4e98(&data_ov000_02217fe0, 0x120, 1, 0xB4, 1);
        }
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b5f0));
}
