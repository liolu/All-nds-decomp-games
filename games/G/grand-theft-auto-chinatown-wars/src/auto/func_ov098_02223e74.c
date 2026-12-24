/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b8c68();                    /* extern */
s32 func_ov098_02223f08();      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov098_0222e678;

void func_ov098_02223e74(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;

    if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
        func_020b400c(sp10, &data_021ec67c);
        func_020b400c(sp8, arg0 + 0x24);
        if (func_ov098_02223f08(sp10, sp8) == 3) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        func_020a2660(sp8);
        func_020a2660(sp10);
        if (var_r4 != 0) {
            func_020b8c68(arg0 + 0x24, 1);
        } else {
            func_020b8c68(arg0 + 0x24, 0);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov098_0222e678));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_02002a58(sp0);
    }
}
