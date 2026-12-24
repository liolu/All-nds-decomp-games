/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov094_022264b8;

void func_ov094_02222724(s32 arg0, s32 arg1) {
    s32 sp0[2];

    func_020af454();
    func_02016cbc(arg0 + 0x1C, arg1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov094_022264b8));
    func_020b61e8(&data_021ebfe2, 0x384, sp0);
    func_02002a58(sp0);
}
