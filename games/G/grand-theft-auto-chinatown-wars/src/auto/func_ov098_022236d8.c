/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020b7d30();                 /* extern */
M2C_UNK func_020b7f50(); /* extern */
s32 *func_ov098_0222376c();              /* extern */
s32 func_ov098_02223774();               /* extern */
extern M2C_UNK data_ov098_0222e720;

void func_ov098_022236d8(void *arg0) {
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 temp_r5;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x60) > 0) {
        func_020b7d30(arg0 + 0x1C, *func_ov098_0222376c(arg0 + 0x50, M2C_FIELD(arg0, s32 *, 0x5C)));
        func_02002008(sp18, 1);
        func_02002008(sp1C, 0x28);
        func_020b7f50(arg0 + 0x1C, func_ov098_02223774(arg0 + 0x2C, M2C_FIELD(arg0, s32 *, 0x5C)), 0, 0, 0x21, sp1C, sp18);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov098_0222e720));
        temp_r5 = func_ov098_02223774(arg0 + 0x2C, M2C_FIELD(arg0, s32 *, 0x5C));
        func_02001970(sp14, 0x5000);
        func_020a7674(arg0 + 0x1C, temp_r5, sp14, spC);
        func_02002a58(spC);
    }
}
