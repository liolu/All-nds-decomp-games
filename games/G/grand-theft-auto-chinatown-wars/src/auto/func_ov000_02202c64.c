/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b884c();               /* extern */
M2C_UNK func_ov000_02202a20();                      /* extern */
M2C_UNK func_ov000_02202d58();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_02216e1c;

void func_ov000_02202c64(s32 arg0) {
    s32 sp0[2];

    func_ov000_02202a20();
    func_ov000_02202d58(arg0);
    func_020b884c(arg0 + 0x24, 8, 0x3C);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216e1c));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
