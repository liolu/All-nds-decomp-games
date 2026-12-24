/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2eb0();         /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020a8534();           /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov095_02228f20;

void func_ov095_022230a4(void *arg0) {
    s32 sp0[2];

    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x1D) = 1;
    func_020a8454(&data_021ec7a8);
    func_020a8534(&data_021ec7a8, arg0 + 0x1D8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov095_02228f20));
    func_020a2eb0(sp0, 0xF, 1);
    func_02002a58(sp0);
}
