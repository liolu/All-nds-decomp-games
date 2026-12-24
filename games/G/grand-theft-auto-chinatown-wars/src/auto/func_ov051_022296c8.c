/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov051_02228d68();                   /* extern */
s32 func_ov051_022294b0();                       /* extern */
M2C_UNK func_ov051_02229684();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222de68;
extern M2C_UNK data_ov051_0222de70;

void func_ov051_022296c8(s32 arg0) {
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;

    func_020a6b2c(sp4, &data_021ec67c);
    func_02001970(sp0, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x44, sp4, sp0);
    func_020a6bcc(sp4);
    if (temp_r5 != 0) {
        func_020af454(arg0);
        func_ov051_02228d68(arg0 + 0x4D8);
        func_ov051_02229684(arg0 + 0x42C);
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222de70));
        return;
    }
    if (func_ov051_022294b0(arg0 + 0x4D8) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222de68));
    }
}
