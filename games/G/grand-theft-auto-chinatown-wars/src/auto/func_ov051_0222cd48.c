/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a77b0();           /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222dd60;
extern M2C_UNK data_ov051_0222dd88;
extern M2C_UNK data_ov051_0222e160;

void func_ov051_0222cd48(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x54) != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov051_0222dd88));
        func_020a75c0(arg0 + 0x54, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov051_0222dd60));
        func_020a77b0(arg0 + 0x54, sp8);
        func_02002a58(sp8);
        if (M2C_FIELD(arg0, u8 *, 0x36) == 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222e160));
            func_020a7770(&data_021ec67c, arg0 + 0x24, sp0);
            func_02002a58(sp0);
        }
    }
}
