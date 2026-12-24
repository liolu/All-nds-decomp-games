/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov051_022211e8(); /* extern */
extern M2C_UNK data_ov051_0222e668;
extern M2C_UNK data_ov051_0222e670;
extern M2C_UNK data_ov051_0222ef44;

void func_ov051_02222ac0(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov051_0222e670));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov051_0222e668));
    func_ov051_022211e8(&data_ov051_0222ef44, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
