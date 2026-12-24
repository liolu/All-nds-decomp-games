/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                         /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov092_022264f8;

void func_ov092_022243f8(void *arg0, s32 arg1, s8 arg2) {
    s32 sp0[2];
    u32 var_r0;

    func_02016cbc(arg0 + 0x28);
    M2C_FIELD(arg0, s8 *, 0x1D) = arg2;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = 0x384;
        var_r0                       = 0x384U >> 1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x20) = 0xA8C;
        var_r0                       = 0x384;
    }
    M2C_FIELD(arg0, u32 *, 0x24) = var_r0;
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov092_022264f8));
    func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0x20), sp0);
    func_02002a58(sp0);
}
