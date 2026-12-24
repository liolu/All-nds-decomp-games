/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020ae44c();   /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_02162320;
extern M2C_UNK data_021ec67c;

void func_020b9620(void *arg0) {
    s32 sp0[2];

    func_020af454();
    func_020abdb8(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x44) - 0xB4);
    M2C_FIELD(arg0, s8 *, 0x24) = 1;
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02162320));
    func_020ae44c(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x28), sp0);
    func_02002a58(sp0);
}
