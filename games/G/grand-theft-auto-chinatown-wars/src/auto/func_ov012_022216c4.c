/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020accec();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov012_02224540;
extern M2C_UNK data_ov012_02224548;

void func_ov012_022216c4(s32 arg0) {
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020accec(arg0 + 0x1C, 0x110, 0xF6, 0);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov012_02224548));
        func_02002008(sp10, 0xA);
        func_020a7674(&data_021ec67c, arg0 + 0x40, sp10, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov012_02224540));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
    }
}
