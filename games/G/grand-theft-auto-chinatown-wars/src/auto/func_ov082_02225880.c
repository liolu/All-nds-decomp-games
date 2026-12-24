/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7770();   /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_ov082_022235cc();                  /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov082_022281b8;
extern M2C_UNK data_ov082_022281c0;

void func_ov082_02225880(s32 arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020a6b2c(spC, &data_021ec67c);
    temp_r5 = func_ov082_022235cc(arg0 + 0x834, 2);
    func_02001970(sp8, 0x1000);
    temp_r5_2 = func_020aa5f0(temp_r5, spC, sp8);
    func_020a6bcc(spC);
    if (temp_r5_2 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov082_022281c0));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov082_022281b8));
    func_020a7770(&data_021ec67c, func_ov082_022235cc(arg0 + 0x834, 2), sp0);
    func_02002a58(sp0);
}
