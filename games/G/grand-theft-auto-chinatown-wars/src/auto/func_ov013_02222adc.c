/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020c0dc4();                   /* extern */
M2C_UNK func_020c1528();                   /* extern */
M2C_UNK func_ov013_02222b1c(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov013_02229360;

void func_ov013_02222adc(void *arg0) {
    s32 sp0[2];

    func_020c0dc4(&data_021ebfe9);
    func_020c1528(&data_021ebfe9);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov013_02229360));
    func_ov013_02222b1c(arg0 + 0x50, 0, sp0);
    func_02002a58(sp0);
}
