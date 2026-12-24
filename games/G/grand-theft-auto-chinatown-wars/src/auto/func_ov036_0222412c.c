/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov036_0222417c(); /* extern */
M2C_UNK func_ov036_02224ecc();              /* extern */
extern M2C_UNK data_ov036_02227890;
extern M2C_UNK data_ov036_02227898;

void func_ov036_0222412c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov036_02227898));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov036_02227890));
    func_ov036_0222417c(arg0 + 0x570, sp8, sp0, 0x1E);
    func_02002a58(sp0);
    func_02002a58(sp8);
    func_ov036_02224ecc(arg0, 1);
}
