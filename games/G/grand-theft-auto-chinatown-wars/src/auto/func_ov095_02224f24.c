/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002a58();
s32 func_020aac74();
M2C_UNK func_020aadbc();
M2C_UNK func_020ab778();
M2C_UNK func_020af454();
M2C_UNK func_020b61e8();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov095_02228cc8;
extern M2C_UNK data_ov095_02228cd0;
extern M2C_UNK data_ov095_02228cd8;
extern M2C_UNK data_ov095_02228ce0;
extern M2C_UNK data_ov095_02228ce8;
void func_ov095_02224f24(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    M2C_UNK *new_var;
    s32 var_r3;
    void *temp_r1;
    if ((*((u8 *) (((s8 *) arg0) + 0x39))) == 0) {
        func_020af454(arg0);
        return;
    }
    if ((*((u8 *) (((s8 *) arg0) + 0x1AC))) == 0) {
        func_01fff558(sp20, arg0, *((PAIR8 *) (&data_ov095_02228ce8)));
        func_020b61e8(&data_021ebfe2, 0x96, sp20);
        func_02002a58(sp20);
    }
    new_var = &data_021ebfe3;
    func_01fff558(sp18, arg0, *((PAIR8 *) (&data_ov095_02228ce0)));
    func_020aadbc(func_020aac74(0), 4, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *((PAIR8 *) (&data_ov095_02228cd8)));
    func_020b61e8(&data_021ebfe2, 0x1E, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *((PAIR8 *) (&data_ov095_02228cd0)));
    func_020ab778(new_var, sp8);
    func_02002a58(sp8);
    var_r3 = 0;
    do {
        temp_r1                              = arg0 + var_r3;
        *((s8 *) (((s8 *) temp_r1) + 0x57C)) = 0;
        var_r3 += 1;
    } while (var_r3 < 2);
    func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov095_02228cc8)));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
