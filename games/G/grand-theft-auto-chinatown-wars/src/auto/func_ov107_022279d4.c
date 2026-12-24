/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a2a14();                  /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020aca90();         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_ov107_02221934();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov107_0222c6c0;

void func_ov107_022279d4(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    func_020abcc4(sp8, &data_021ec67c);
    temp_r4 = func_020a2a14(sp8, arg0 + 0x1C);
    func_02016c74(sp8);
    if (temp_r4 == 0) {
        if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
            func_020b400c(sp0, arg0 + 0x1C);
            func_020aca90(arg0 + 0x24, sp0, 0x100000);
            func_020a2660(sp0);
        }
        func_ov107_02221934(arg0 + 0x2C);
        func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222c6c0));
    }
}
