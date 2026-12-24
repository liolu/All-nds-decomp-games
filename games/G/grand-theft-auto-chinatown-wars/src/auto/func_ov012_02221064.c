/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020abc14();           /* extern */
M2C_UNK func_020abf90();                 /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov012_02221138(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov012_022245a8;
extern M2C_UNK data_ov012_022245b0;
extern M2C_UNK data_ov012_022245b8;

void func_ov012_02221064(void *arg0) {
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x3C) == 2) {
            func_020ac720(arg0 + 0x1C, arg0 + 0x5C, 0x100000);
            func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov012_022245b8));
            func_02002008(sp2C, 3);
            func_020a7674(arg0 + 0x1C, arg0 + 0x5C, sp2C, sp24);
            func_02002a58(sp24);
        } else {
            func_020abc14(sp1C, arg0 + 0x1C);
            func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov012_022245b0));
            func_02001ff8(sp30, arg0 + 0x5C);
            func_ov012_02221138(arg0 + 0xB4, sp1C, sp30, M2C_FIELD(arg0, s32 *, 0x68), 0, sp14, 1);
            func_02002a58(sp14);
            func_02016c68(sp1C);
            func_020abf90(arg0 + 0x1C, 0);
        }
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov012_022245a8));
    func_020b61e8(&data_021ebfe2, 0x12C, spC);
    func_02002a58(spC);
}
