/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov052_022225e0();                /* extern */
M2C_UNK func_ov052_02222640();           /* extern */
s32 func_ov052_022239cc();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov052_02225a78;
extern M2C_UNK data_ov052_02225a98;

void func_ov052_02224138(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344));
    if (func_ov052_022239cc() != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov052_02225a98));
        func_020b61e8(&data_021ebfe2, 0x1E, sp8);
        func_02002a58(sp8);
    } else {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov052_02225a78));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
    }
    func_ov052_022225e0(arg0);
}
