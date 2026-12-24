/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov093_022234a4();                /* extern */
M2C_UNK func_ov093_022239c0();                   /* extern */
M2C_UNK func_ov093_02223a04();                      /* extern */
M2C_UNK func_ov093_02223a14();           /* extern */
M2C_UNK func_ov093_02223a1c();           /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov093_0222a598;

void func_ov093_0222394c(void *arg0) {
    s32 sp0[2];
    s32 var_r4;
    s32 var_r4_2;

    func_020af454();
    func_ov093_022239c0(M2C_FIELD(arg0, s32 *, 0x368));
    var_r4 = 0;
    do {
        func_ov093_02223a14(arg0 + 0x90, var_r4);
        func_ov093_02223a04();
        var_r4 += 1;
    } while (var_r4 < 2);
    var_r4_2 = 0;
    do {
        func_ov093_02223a1c(arg0 + 0x170, var_r4_2);
        func_ov093_02223a04();
        var_r4_2 += 1;
    } while (var_r4_2 < 6);
    func_ov093_022234a4(arg0 + 0x24);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a598));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
