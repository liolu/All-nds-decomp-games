/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b8618();                    /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov010_02224450;

void func_ov010_02221974(s32 arg0) {
    s32 sp0[2];
    s32 temp_r4;

    func_020abcc4(sp0, &data_021ec67c);
    temp_r4 = func_020a74d8(sp0);
    func_02016c74(sp0);
    if (temp_r4 != 0) {
        func_020adaa8(&data_021ec67c, 1, 1);
        func_020ada7c(&data_021ec67c, 0, 1);
    }
    if ((func_020a74d8(arg0 + 0xB8) != 0) && (func_020a6f30(arg0 + 0xB8) != 0)) {
        func_020b8618(arg0 + 0xB8, 0);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov010_02224450));
}
