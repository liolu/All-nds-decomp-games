/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_0209a8ec();        /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_ov047_02225f10;
extern M2C_UNK data_ov047_02225f38;
extern M2C_UNK data_ov047_022261f8;

void func_ov047_0222108c(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;

    if (func_020a6f30(arg0 + 0x1C) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov047_02225f38));
        return;
    }
    func_020abffc(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x5C), 0x64, 0);
    func_020a6b2c(sp10, arg0 + 0x74);
    func_0209a8ec(sp8, sp10);
    func_020abcc4(sp0, sp8);
    if (func_020a74d8(sp0) == 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02016c74(sp0);
    func_02016c68(sp8);
    func_020a6bcc(sp10);
    if (var_r4 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov047_02225f10));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov047_022261f8));
}
