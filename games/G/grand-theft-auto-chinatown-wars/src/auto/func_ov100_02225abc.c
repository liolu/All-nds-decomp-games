/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b8618();                 /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov100_02229010;
extern M2C_UNK data_ov100_02229020;

void func_ov100_02225abc(void *arg0) {
    s32 sp0[2];
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x60) + 1;
    M2C_FIELD(arg0, s32 *, 0x60) = temp_r2;
    if (temp_r2 >= (s32) M2C_FIELD(arg0, s32 *, 0x68)) {
        func_020af454();
        func_020b8618(arg0 + 0x2C, 0);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov100_02229020));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov100_02229010));
}
