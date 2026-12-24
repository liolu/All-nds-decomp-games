/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_ov057_02225d9c(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov057_0222a02c;
extern M2C_UNK data_ov057_0222a038;
extern M2C_UNK data_ov057_0222a578;

void func_ov057_02227f1c(void *arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    func_020a3818(sp8, &data_ov057_0222a038);
    func_020a3818(sp14, &data_ov057_0222a02c);
    func_ov057_02225d9c(arg0 + 0x1C, sp14, sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222a578));
    func_020a7770(&data_021ec67c, arg0 + 0x1C, sp0);
    func_02002a58(sp0);
}
