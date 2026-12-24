/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2a14();               /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_ov000_0220215c();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216f7c;

void func_ov000_022020e4(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r6;
    s32 var_r4;

    func_020af454();
    var_r4 = func_020b7774(0x12C, 0x190);
    if (M2C_FIELD(arg0, u8 *, 0x78) != 0) {
        var_r4 = 0x78;
    }
    func_020abcc4(sp8, &data_021ec67c);
    temp_r6 = func_020a2a14(sp8, arg0 + 0x1C);
    func_02016c74(sp8);
    if (temp_r6 != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216f7c));
        func_020b61e8(&data_021ebfe2, var_r4, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov000_0220215c(arg0);
}
