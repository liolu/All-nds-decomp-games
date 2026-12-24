/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020174f0();                             /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov097_02226ff0();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov097_02230dc8;

void func_ov097_02226f6c(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r5;

    if (M2C_FIELD(arg0, u8 *, 0x8A) != 0) {
        func_ov097_02226ff0(arg0);
        return;
    }
    var_r4 = 0;
    var_r5 = 0;
    if (func_020174f0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), s32 *, 0x10)) != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        var_r4 = 1;
        if (func_020a74d8(sp8) == 0) {
            var_r5 = 1;
        }
    }
    if (var_r4 != 0) {
        func_02016c74(sp8);
    }
    if (var_r5 != 0) {
        func_ov097_02226ff0(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov097_02230dc8));
    func_020b61e8(&data_021ebfe2, 2, sp0);
    func_02002a58(sp0);
}
