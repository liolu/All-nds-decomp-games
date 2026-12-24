/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov058_02225814();        /* extern */
s32 func_ov058_0222616c();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov058_0222d9f8;
extern M2C_UNK data_ov058_0222da00;

void func_ov058_02226fc4(s32 arg0) {
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov058_0222616c(arg0 + 0x1C) != 0) {
        func_ov058_02225814(sp14, arg0 + 0x1C);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov058_0222da00));
        func_02002008(sp10, 4);
        func_020a7674(sp14, arg0 + 0x134, sp10, sp8);
        func_02002a58(sp8);
        func_02016c68(sp14);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov058_0222d9f8));
        func_020b61e8(&data_021ebfe2, 0x1C2, sp0);
        func_02002a58(sp0);
    }
}
