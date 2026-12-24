/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020ade9c();                   /* extern */
M2C_UNK func_020b1c70();         /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov092_02226288;

void func_ov092_02224558(void *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s8 *, 0x93F) = 0;
    func_020ade9c(&data_021ec67c);
    func_020ada7c(&data_021ec67c, 1, 1);
    func_020adaa8(&data_021ec67c, 0, 0);
    func_020a239c(func_020a1988(0), 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov092_02226288));
    func_020b1c70(sp0, 0xF, 1);
    func_02002a58(sp0);
}
