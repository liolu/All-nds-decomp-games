/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov101_02229b8c(); /* extern */
extern M2C_UNK data_ov101_0222bf60;
extern M2C_UNK data_ov101_0222bf68;

void func_ov101_02229b48(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov101_0222bf68));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov101_0222bf60));
    func_ov101_02229b8c(arg0 + 0x20C, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
