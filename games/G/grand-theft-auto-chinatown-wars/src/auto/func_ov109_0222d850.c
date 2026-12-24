/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_ov109_022260bc();     /* extern */
s32 func_ov109_02226524();                       /* extern */
M2C_UNK func_ov109_02228784();                /* extern */
M2C_UNK func_ov109_0222d940(); /* extern */
M2C_UNK func_ov109_0222d958();     /* extern */
M2C_UNK func_ov109_0222d994();     /* extern */
extern M2C_UNK data_ov109_0222ec10;
extern M2C_UNK data_ov109_0222ec18;
extern M2C_UNK data_ov109_0222ec20;
extern M2C_UNK data_ov109_0222ec28;
extern M2C_UNK data_ov109_0222ec30;

void func_ov109_0222d850(void *arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov109_02226524(arg0 + 0x1C) != 0) {
        func_ov109_022260bc(sp30, arg0 + 0x1C);
        temp_r5 = func_020a6f30(sp30);
        func_02016c68(sp30);
        if (temp_r5 != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x105) == 1) {
                func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov109_0222ec30));
                func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov109_0222ec28));
                func_ov109_0222d940(arg0 + 0x120, sp28, sp20);
                func_02002a58(sp20);
                func_02002a58(sp28);
                func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov109_0222ec20));
                func_ov109_0222d958(arg0 + 0x164, sp18);
                func_02002a58(sp18);
            }
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov109_0222ec18));
            func_ov109_0222d994(arg0 + 0x1C, sp10);
            func_02002a58(sp10);
            func_ov109_022260bc(sp8, arg0 + 0x1C);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov109_0222ec10));
            func_020a75c0(sp8, sp0);
            func_02002a58(sp0);
            func_02016c68(sp8);
            return;
        }
        func_ov109_02228784(arg0);
    }
}
