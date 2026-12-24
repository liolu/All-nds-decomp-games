/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a69f4();                    /* extern */
M2C_UNK func_020a6a18();                    /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov020_02227928;

void func_ov020_02220d24(s32 arg0) {
    s32 sp0[2];

    func_020a69f4(arg0 + 0x54, 0);
    func_020a6a18(arg0 + 0x54, 2);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov020_02227928));
    func_020b61e8(&data_021ebfe2, 0xF, sp0);
    func_02002a58(sp0);
}
