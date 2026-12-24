/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002a58();
M2C_UNK func_02016c74();
s32 func_020a6c54();
s32 func_020a6f30();
s32 func_020a74d8();
M2C_UNK func_020abcc4();
M2C_UNK func_020b61e8();
M2C_UNK func_ov045_02224e54();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov045_02226d78;
void func_ov045_02224dbc(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;
    if ((func_020a74d8(arg0 + 0x388) != 0) && (func_020a6f30(arg0 + 0x388) != 0)) {
        var_r6 = 0;
        var_r4 = 0;
        if (func_020a74d8(arg0 + 0x380) != 0) {
            func_020abcc4(sp8, arg0 + 0x380);
            var_r6 = 1;
            if (func_020a6c54(sp8, arg0 + 0x388) != 0) {
                var_r4 = 1;
            }
        }
        if (var_r6 != 0) {
            func_02016c74(sp8);
        }
        if (var_r4 != 0) {
            func_ov045_02224e54(arg0 + 0x1FC, 1);
            func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov045_02226d78)));
            func_020b61e8(&data_021ebfe2, 0x3C, sp0);
            func_02002a58(sp0);
        }
    }
}
