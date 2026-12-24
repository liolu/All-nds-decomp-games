/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002008();
M2C_UNK func_02002a58();
M2C_UNK func_020a7f1c();
M2C_UNK func_020aa758();
M2C_UNK func_020aa800();
M2C_UNK func_020b61e8();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov020_02227880;
void func_ov020_02221280(void *arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];
    s32 var_r3;
    u8 var_r1;
    s32 *new_var;
    func_020aa758(sp14, arg0 + 0x38);
    func_02002008(sp10, 1);
    new_var = sp10;
    if ((*((u8 *) (((s8 *) arg0) + 0x64))) != 0) {
        var_r3 = 1;
    } else {
        var_r3 = 3;
    }
    func_020a7f1c(&data_021ec7a8, sp14, 7, var_r3, new_var, 0);
    func_020aa800(sp14);
    if ((*((u8 *) (((s8 *) arg0) + 0x64))) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    *((u8 *) (((s8 *) arg0) + 0x64)) = var_r1;
    func_01fff558(sp8, arg0, *((PAIR8 *) (&data_ov020_02227880)));
    func_020b61e8(&data_021ebfe2, 5, sp8);
    func_02002a58(sp8);
}
