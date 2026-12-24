/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016cbc();                         /* extern */
s32 func_020ac12c();                       /* extern */
M2C_UNK func_020ac32c();         /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020ace88();              /* extern */
M2C_UNK func_ov011_02222e98();                /* extern */
M2C_UNK func_ov011_02223048();     /* extern */
M2C_UNK func_ov011_02223138();     /* extern */
s32 func_ov011_02223200();                    /* extern */
extern M2C_UNK data_ov011_02226f90;
extern M2C_UNK data_ov011_02226fd8;

void func_ov011_022238bc(void *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_02016cbc(arg0 + 0xD4);
    if (func_ov011_02223200(arg0) != 0) {
        func_ov011_02223138(sp28, arg0 + 0x1C);
        temp_r5 = func_020ac12c(sp28);
        func_02016c68(sp28);
        if (temp_r5 != 0) {
            func_ov011_02223138(sp20, arg0 + 0x1C);
            func_020ace88(sp20, 0xD);
            func_02016c68(sp20);
            func_ov011_02223138(sp18, arg0 + 0x1C);
            func_020ac32c(sp18, 1, 0);
            func_02016c68(sp18);
        }
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov011_02226f90));
        func_ov011_02223048(arg0 + 0x1C, sp10);
        func_02002a58(sp10);
        func_ov011_02223138(sp8, arg0 + 0x1C);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov011_02226fd8));
        func_020ace18(sp8, sp0);
        func_02002a58(sp0);
        func_02016c68(sp8);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xBD) == 0) {
        func_ov011_02222e98(arg0);
    }
}
