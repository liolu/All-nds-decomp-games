/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov095_02224b18();                /* extern */
M2C_UNK func_ov095_02224be0();                      /* extern */
M2C_UNK func_ov095_02224d08();           /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov095_02228d00;

void func_ov095_02224b88(void *arg0) {
    s32 sp0[2];
    s32 var_r4;
    void *var_r5;

    func_ov095_02224be0();
    func_ov095_02224b18(arg0);
    var_r4 = 0;
    var_r5 = arg0;
    do {
        if (M2C_FIELD(var_r5, u8 *, 0x1E4) != 0) {
            func_ov095_02224d08(arg0, var_r4);
        }
        var_r4 += 1;
        var_r5 += 0x3C;
    } while (var_r4 < 0xE);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov095_02228d00));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
