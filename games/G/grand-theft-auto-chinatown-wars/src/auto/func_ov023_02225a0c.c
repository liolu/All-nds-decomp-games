/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();        /* extern */
M2C_UNK func_020a75c0();                  /* extern */
M2C_UNK func_020a76a8();                  /* extern */
M2C_UNK func_020a7790();             /* extern */
extern M2C_UNK data_ov023_022264b0;
extern M2C_UNK data_ov023_022264b8;
extern M2C_UNK data_ov023_022264c0;

void func_ov023_02225a0c(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov023_022264c0));
    func_020a75c0(arg0 + 0x24, sp10);
    func_01ff80e0((*(s32 *) sp10), sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov023_022264b8));
    func_020a76a8(arg0 + 0x24, sp8);
    func_01ff80e0((*(s32 *) sp8), sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov023_022264b0));
    func_020a7790(arg0 + 0x24, arg0 + 0x44, sp0);
    func_01ff80e0((*(s32 *) sp0), sp0);
}
