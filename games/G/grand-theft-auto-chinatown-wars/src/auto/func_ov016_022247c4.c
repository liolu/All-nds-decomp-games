/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a85e4();                   /* extern */
M2C_UNK func_020b1c70();         /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov016_022283f0;

void func_ov016_022247c4(s32 arg0) {
    s32 sp0[2];

    func_020a85e4(&data_021ec7a8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov016_022283f0));
    func_020b1c70(sp0, 0xF, 0);
    func_02002a58(sp0);
}
