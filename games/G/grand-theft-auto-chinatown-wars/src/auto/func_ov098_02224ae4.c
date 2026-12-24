/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7828(); /* extern */
M2C_UNK func_020ace08();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov098_0222e5b8;
extern M2C_UNK data_ov098_0222e5c0;

void func_ov098_02224ae4(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    M2C_FIELD(arg0, s8 *, 0x34) = 1;
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov098_0222e5c0));
    func_020ace08(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov098_0222e5b8));
    func_020a7828(&data_021ec67c, arg0 + 0x28, sp0);
    func_02002a58(sp0);
}
