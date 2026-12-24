/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov057_0222a6c0;
extern M2C_UNK data_ov057_0222a6c8;
extern M2C_UNK data_ov057_0222a6d0;

void func_ov057_02225e7c(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0xE0);
    if (temp_r2 == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222a6d0));
        return;
    }
    if (temp_r2 == 1) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov057_0222a6c8));
        func_020b61e8(&data_021ebfe2, 0xF, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222a6c0));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
