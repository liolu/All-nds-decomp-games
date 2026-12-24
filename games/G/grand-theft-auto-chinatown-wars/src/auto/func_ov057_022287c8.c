/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a2eb0();         /* extern */
M2C_UNK func_ov057_02226ad8();                      /* extern */
M2C_UNK func_ov057_02226af8();                /* extern */
M2C_UNK func_ov057_02226c50();                /* extern */
extern M2C_UNK data_ov057_0222aa58;

void func_ov057_022287c8(void *arg0) {
    s32 sp0[2];

    func_ov057_02226ad8();
    func_ov057_02226af8(arg0);
    func_ov057_02226c50(arg0 + 0x124C);
    M2C_FIELD(arg0, s8 *, 0x12C4) = 1;
    func_020a2e2c(0, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222aa58));
    func_020a2eb0(sp0, 0xF, 1);
    func_02002a58(sp0);
}
