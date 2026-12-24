/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_020b884c();               /* extern */
s32 func_ov087_02224230();      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov087_0222bbe0;

void func_ov087_022241a8(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;

    if (func_020a74d8(arg0 + 0x38) != 0) {
        func_020b400c(sp10, &data_021ec67c);
        func_020b400c(sp8, arg0 + 0x38);
        if (func_ov087_02224230(sp10, sp8) == 3) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        func_020a2660(sp8);
        func_020a2660(sp10);
        if (var_r4 != 0) {
            func_020b8618(arg0 + 0x38, 0);
            func_020b884c(arg0 + 0x38, 8, 0xF);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov087_0222bbe0));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
    }
}
