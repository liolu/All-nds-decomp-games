/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7770();         /* extern */
M2C_UNK func_020a77b0();              /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020ac720();               /* extern */
s32 func_020ad50c();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov013_022219f0();                   /* extern */
M2C_UNK func_ov013_02221ee0();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov013_02228f48;
extern M2C_UNK data_ov013_022292b0;
extern M2C_UNK data_ov013_02229318;
extern M2C_UNK data_ov013_02229328;

void func_ov013_02221b34(s32 arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov013_02229318));
        func_020a75c0(arg0 + 0x1C, sp24);
        func_02002a58(sp24);
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov013_02228f48));
        func_020a77b0(arg0 + 0x1C, sp1C);
        func_02002a58(sp1C);
        if (func_020ad50c(arg0 + 0x1C) != 0) {
            func_020a6b2c(sp14, arg0 + 0x1C);
            func_02001970(sp10, 0x1000);
            temp_r5 = func_020aa5f0(arg0 + 0x64, sp14, sp10);
            func_020a6bcc(sp14);
            if (temp_r5 != 0) {
                func_ov013_02221ee0(arg0);
                return;
            }
            func_020ac720(arg0 + 0x1C, arg0 + 0x24, 0x20100000);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov013_02229328));
            func_020a7770(arg0 + 0x1C, arg0 + 0x64, sp8);
            func_02002a58(sp8);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov013_022292b0));
        func_020b61e8(&data_021ebfe2, 5, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov013_022219f0(arg0);
}
