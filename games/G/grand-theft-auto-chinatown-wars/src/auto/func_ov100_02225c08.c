/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020abe58();    /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020b7b9c();                    /* extern */
extern M2C_UNK data_ov100_02228ff0;

void func_ov100_02225c08(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;

    func_020abcc4(sp8, arg0 + 0x24);
    if (func_020a74d8(sp8) == 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02016c74(sp8);
    if (var_r4 != 0) {
        func_020b7848(sp0, arg0 + 0x2C);
        func_020abe58(arg0 + 0x24, sp0, 1, 0);
        func_02016c74(sp0);
    }
    func_020b7b9c(arg0 + 0x2C, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228ff0));
}
