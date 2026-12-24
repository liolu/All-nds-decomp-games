/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002a58();
M2C_UNK func_02016c68();
M2C_UNK func_02016c74();
s32 func_020a74d8();
M2C_UNK func_020af454();
M2C_UNK func_020af480();
M2C_UNK func_020b61e8();
s32 func_ov069_022240a8();
M2C_UNK func_ov069_022240ac();
M2C_UNK func_ov069_022240b8();
M2C_UNK func_ov069_022240c4();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov069_02227918;
extern M2C_UNK data_ov069_02227920;
extern M2C_UNK data_ov069_02227be8;
void func_ov069_02223fc0(void *arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 *new_var;
    s32 var_r4;
    s32 var_r7;
    s32 var_r6;
    if (func_ov069_022240a8(arg0 + 0x85C) == 0) {
        func_ov069_022240ac(sp1C, arg0 - (-0x85C));
        var_r4 = (sp0 = 0);
        var_r7 = 1;
        var_r6 = 1;
        if (func_020a74d8(sp1C) == 0) {
            func_ov069_022240b8(sp14, arg0 + 0x85C);
            sp0     = 1;
            new_var = sp14;
            if (func_020a74d8(new_var) == 0) {
                var_r6 = 0;
            }
        }
        if (var_r6 == 0) {
            func_ov069_022240c4(spC, arg0 + 0x85C);
            var_r4 = 1;
            if (func_020a74d8(spC) == 0) {
                var_r7 = 0;
            }
        }
        if (var_r4) {
            func_02016c68(spC);
        }
        if (sp0) {
            func_02016c68(sp14);
        }
        func_02016c74(sp1C);
        if (0 != var_r7) {
            func_01fff558(sp4, arg0, *((PAIR8 *) (&data_ov069_02227920)));
            func_020b61e8(&data_021ebfe2, 0x1E, sp4);
            func_02002a58(sp4);
            return;
        }
        func_020af454(arg0);
        func_020af480(arg0, *((PAIR8 *) (&data_ov069_02227918)));
        return;
    }
    func_020af454(arg0);
    *((s8 *) (((s8 *) arg0) + 0x110)) = 1;
    func_020af480(arg0, *((PAIR8 *) (&data_ov069_02227be8)));
}
