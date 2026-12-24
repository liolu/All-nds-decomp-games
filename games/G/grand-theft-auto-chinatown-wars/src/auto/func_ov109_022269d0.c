/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a74f0();                       /* extern */
M2C_UNK func_020a75f0();        /* extern */
M2C_UNK func_020aca90();   /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_ov109_02225878();                       /* extern */
M2C_UNK func_ov109_02226928();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov109_0222f028;
extern M2C_UNK data_ov109_0222f030;

void func_ov109_022269d0(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    if (func_ov109_02225878(arg0 + 0x1C) != 0) {
        func_ov109_02226928(sp20, arg0 + 0x1C);
        func_020b400c(sp18, &data_021ec67c);
        func_020aca90(sp20, sp18, 0x60100000);
        func_020a2660(sp18);
        func_02016c68(sp20);
        func_ov109_02226928(sp10, arg0 + 0x1C);
        temp_r4 = func_020a74f0(sp10);
        func_02016c68(sp10);
        if (temp_r4 != 0) {
            func_ov109_02226928(sp8, arg0 + 0x1C);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov109_0222f030));
            func_020a75f0(sp8, sp0);
            func_02002a58(sp0);
            func_02016c68(sp8);
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222f028));
    }
}
