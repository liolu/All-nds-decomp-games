/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020ab678();                       /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov028_02221400;

void func_ov028_02220ee4(void *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x7C) = func_020ab678(&data_021ebfe3);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov028_02221400));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
