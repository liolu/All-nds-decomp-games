/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov104_02228d08();        /* extern */
M2C_UNK func_ov104_02229700(); /* extern */
extern M2C_UNK data_ov104_0222ba58;

void func_ov104_022296c4(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov104_02228d08(sp8, arg0 + 0xE0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov104_0222ba58));
    func_ov104_02229700(arg0 + 0x20, sp8, sp0);
    func_02002a58(sp0);
    func_020b01b8(sp8);
}
