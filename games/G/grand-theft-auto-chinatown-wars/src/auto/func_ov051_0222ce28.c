/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a77b0();           /* extern */
extern M2C_UNK data_ov051_0222e260;
extern M2C_UNK data_ov051_0222e268;

void func_ov051_0222ce28(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x88) != 0) {
        if (func_020a6f30(arg0 + 0x88) != 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov051_0222e268));
            func_020a75c0(arg0 + 0x88, sp8);
            func_02002a58(sp8);
        }
        if (M2C_FIELD(arg0, u8 *, 0x1D) == 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222e260));
            func_020a77b0(arg0 + 0x88, sp0);
            func_02002a58(sp0);
        }
    }
}
