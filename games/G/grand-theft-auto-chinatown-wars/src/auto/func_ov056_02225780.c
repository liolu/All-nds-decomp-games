/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ae634(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov056_0222b978;

void func_ov056_02225780(s32 arg0) {
    s32 sp8[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov056_0222b978));
    func_020ae634(&data_021ec67c, sp8, 0x3E5, 3, 1, 0);
    func_02002a58(sp8);
}
