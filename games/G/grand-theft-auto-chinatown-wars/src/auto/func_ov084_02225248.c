/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020acde8();        /* extern */
s32 func_ov084_022232b4();                       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov084_02225d28;
extern M2C_UNK data_ov084_02225d30;

void func_ov084_02225248(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov084_022232b4(arg0 + 0x1C) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov084_02225d30));
        func_020a75c0(arg0 + 0x1C, sp8);
        func_02002a58(sp8);
    }
    if (M2C_FIELD(arg0, u8 *, 0x64) == 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov084_02225d28));
        func_020acde8(&data_021ec67c, sp0);
        func_02002a58(sp0);
    }
}
