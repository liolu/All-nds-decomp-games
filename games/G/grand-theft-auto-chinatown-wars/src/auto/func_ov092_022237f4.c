/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_ov092_02223844();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov092_02226380;
extern M2C_UNK data_ov092_02226388;

void func_ov092_022237f4(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov092_02226388));
    func_ov092_02223844(arg0 + 0x5D8, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov092_02226380));
    func_020ace18(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
