/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b1c70();         /* extern */
extern M2C_UNK data_ov079_02224928;

void func_ov079_02221a80(s32 arg0) {
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov079_02224928));
    func_020b1c70(sp0, 0x8, 1);
    func_02002a58(sp0);
}
