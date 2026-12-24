/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6c54();               /* extern */
M2C_UNK func_020a77cc();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_ov020_0222567c();             /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov020_02227800;

void func_ov020_022217c8(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r5;
    s32 var_r7;

    var_r7 = 0;
    var_r4 = 0;
    var_r5 = 0;
    if (M2C_FIELD(arg0, u8 *, 0xBC) == 0) {
        func_ov020_0222567c(sp10);
        var_r7 = 1;
        func_020a77cc(sp8, sp10);
        var_r4 = 1;
        if (func_020a6c54(sp8, arg0 + 0x1C) != 0) {
            var_r5 = 1;
        }
    }
    if (var_r4 != 0) {
        func_020a6bcc(sp8);
    }
    if (var_r7 != 0) {
        func_02016c74(sp10);
    }
    if (var_r5 != 0) {
        M2C_FIELD(arg0, u8 *, 0xBC) = 1U;
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov020_02227800));
        func_020b61e8(&data_021ebfe2, func_020b7774(0x1E, 0x5A), sp0);
        func_02002a58(sp0);
    }
}
