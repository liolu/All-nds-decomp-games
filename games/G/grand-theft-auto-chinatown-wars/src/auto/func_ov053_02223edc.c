/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002a58();
M2C_UNK func_020a8364();
s32 func_020aa570();
M2C_UNK func_020aa800();
M2C_UNK func_020af454();
M2C_UNK func_020af480();
M2C_UNK func_020b61e8();
s32 func_ov053_02223778();
M2C_UNK func_ov053_022237c0();
M2C_UNK func_ov053_02223b8c();
M2C_UNK func_ov053_02224008();
s32 func_ov053_02224014();
M2C_UNK func_ov053_0222401c();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov053_022266a8;
extern M2C_UNK data_ov053_022266b0;
extern M2C_UNK data_ov053_022269e0;
extern M2C_UNK data_ov053_022269e8;
void func_ov053_02223edc(void *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    unsigned long long new_var;
    s32 var_r6;
    s32 var_r4;
    if (func_ov053_02223778() != 0) {
        func_ov053_02224008(sp24, func_ov053_02224014(arg0 + 0x1C, 0));
        var_r6 = 0;
        var_r4 = 1;
        if (!func_020aa570(sp24)) {
            func_ov053_02224008(sp18, func_ov053_02224014(arg0 + 0x1C, 1));
            var_r6 = 1;
            if (func_020aa570(sp18) == 0) {
                var_r4 = 0;
            }
        }
        if (var_r6 != 0) {
            func_020aa800(sp18);
        }
        func_020aa800(sp24);
        if (var_r4 != 0) {
            func_01fff558(sp10, arg0, *((PAIR8 *) (&data_ov053_022269e8)));
            func_020b61e8(&data_021ebfe2, 0x1E, sp10);
            func_02002a58(sp10);
            return;
        }
        func_020af454(arg0);
        *((s8 *) (((s8 *) arg0) + (new_var = 0xD5))) = 1;
        if (func_ov053_02223778(arg0) != 0) {
            func_020a8364(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1, 1, 1);
            func_ov053_022237c0(arg0);
            func_020af480(arg0, *((PAIR8 *) (&data_ov053_022269e0)));
            return;
        }
        func_020a8364(&data_021ec7a8, 0x4CF, 0, 0xD2, 0, 1, 1, 1);
        func_ov053_02223b8c(arg0, 1);
        func_020af480(arg0, *((PAIR8 *) (&data_ov053_022266b0)));
        return;
    }
    func_020af454(arg0);
    func_ov053_0222401c(arg0);
    func_020af480(arg0, *((PAIR8 *) (&data_ov053_022266a8)));
}
