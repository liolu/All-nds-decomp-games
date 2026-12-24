/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a4e98(); /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8810();              /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020abffc();    /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov098_0222e5b0;

void func_ov098_02224b38(s32 arg0) {
    s32 sp4[2];
    s32 var_r4;

    func_020abcc4(sp4, &data_021ec67c);
    if (func_020a74d8(sp4) == 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02016c74(sp4);
    if (var_r4 != 0) {
        func_020a841c(&data_021ec7a8);
        func_020a8444(&data_021ec7a8);
        func_020a4e98(&data_ov000_02217fe0, 0x133, 1, 0xF0, 1);
        func_020a8810(&data_021ec7a8, 4);
        func_020abffc(&data_021ec67c, 0x18, 1, 1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e5b0));
    }
}
