/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov024_02222df4(); /* extern */
extern M2C_UNK data_ov024_02226448;

void func_ov024_02222dc0(s32 arg0) {
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov024_02226448));
    func_ov024_02222df4(arg0 + 0x18C, arg0 + 0x20, arg0 + 0x60, sp0);
    func_02002a58(sp0);
}
