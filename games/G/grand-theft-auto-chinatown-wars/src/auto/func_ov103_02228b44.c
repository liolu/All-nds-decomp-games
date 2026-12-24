/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020ae904(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov103_0222e428;

void func_ov103_02228b44(void *arg0) {
    s32 sp8[2];

    M2C_FIELD(arg0, s8 *, 0x1D) = 0;
    func_020a8444(&data_021ec7a8);
    func_020ada7c(&data_021ec67c, 0, 1);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov103_0222e428));
    func_020ae904(&data_021ec67c, sp8, 1, 3, 0x1E, 0x1E);
    func_02002a58(sp8);
}
