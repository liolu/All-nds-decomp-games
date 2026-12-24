/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_ov086_02225908();                       /* extern */
M2C_UNK func_ov086_02225914();        /* extern */
M2C_UNK func_ov086_02225b14();              /* extern */
M2C_UNK func_ov086_02225b4c();              /* extern */
extern M2C_UNK data_ov086_0222a3c0;

void func_ov086_02225ab4(s32 arg0) {
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    var_r6 = 0;
    var_r4 = 0;
    if (func_ov086_02225908(arg0 + 0x1C) != 0) {
        func_ov086_02225914(sp0, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a6f30(sp0) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp0);
    }
    if (var_r4 != 0) {
        func_ov086_02225b14(arg0 + 0x1C, 0xD);
        func_ov086_02225b4c(arg0 + 0x1C, 0);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov086_0222a3c0));
}
