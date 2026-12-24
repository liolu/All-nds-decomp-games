/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();        /* extern */
M2C_UNK func_020a75c0();            /* extern */
M2C_UNK func_020a7790();       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov023_022263f0;
extern M2C_UNK data_ov023_022263f8;

void func_ov023_022259b8(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov023_022263f8));
    func_020a75c0(&data_021ec67c, sp8);
    func_01ff80e0((*(s32 *) sp8), sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov023_022263f0));
    func_020a7790(&data_021ec67c, arg0 + 0x34, sp0);
    func_01ff80e0((*(s32 *) sp0), sp0);
}
