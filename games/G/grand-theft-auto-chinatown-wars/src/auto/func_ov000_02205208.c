/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020ada1c();                       /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov000_02205298();      /* extern */
M2C_UNK func_ov000_022052dc();                /* extern */
s32 func_ov000_02205380();               /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216c04;
extern M2C_UNK data_ov000_02216c0c;

void func_ov000_02205208(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    void *var_r5;

    func_020af454();
    if (func_020ada1c(&data_021ec67c) != 0) {
        func_ov000_022052dc(arg0);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov000_02216c0c));
        func_020b61e8(&data_021ebfe2, 0x3C, sp8);
        func_02002a58(sp8);
        return;
    }
    var_r4 = 0;
    var_r5 = arg0;
    do {
        if (M2C_FIELD(var_r5, s32 *, 0x1C) != 0) {
            func_ov000_02205298(arg0, func_ov000_02205380(arg0, var_r4), -5);
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 0xA);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216c04));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
