/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a6f74();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_ov100_02225318(); /* extern */
M2C_UNK func_ov100_02225330();           /* extern */
extern M2C_UNK data_ov100_022291a0;
extern M2C_UNK data_ov100_022291b0;

void func_ov100_02225238(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    u32 temp_r0;

    if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
        func_020b8618(arg0 + 0x24, 1);
        func_020a6f74(arg0 + 0x24, 1);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov100_022291b0));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov100_022291a0));
    func_ov100_02225318(arg0 + 0x2C, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x13C);
    switch (temp_r0) {
        case 0:
            func_ov100_02225330(arg0 + 0x2C, 7);
            return;
        case 1:
            func_ov100_02225330(arg0 + 0x2C, M2C_FIELD(arg0, s32 *, 0x120));
            return;
        case 2:
            func_ov100_02225330(arg0 + 0x2C, M2C_FIELD(arg0, s32 *, 0x124));
            return;
        case 3:
            func_ov100_02225330(arg0 + 0x2C, 0);
            return;
        case 4:
            func_ov100_02225330(arg0 + 0x2C, 8);
            return;
        default:
            func_ov100_02225330(arg0 + 0x2C, 7);
            return;
    }
}
