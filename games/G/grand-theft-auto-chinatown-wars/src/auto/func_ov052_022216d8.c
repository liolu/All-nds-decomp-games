/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();           /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020ac720();      /* extern */
extern M2C_UNK data_ov052_02224e54;
extern M2C_UNK data_ov052_02225900;

void func_ov052_022216d8(void *arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
        func_020a3818(sp18, (M2C_UNK *) ((s8 *) &data_ov052_02224e54 + (0xC * M2C_FIELD(arg0, s32 *, 0x2C))));
        func_020ac720(arg0 + 0x24, sp18, 0x20100000);
        func_020a3818(spC, (M2C_UNK *) ((s8 *) &data_ov052_02224e54 + (0xC * M2C_FIELD(arg0, s32 *, 0x2C))));
        func_02001970(sp8, 0x1000);
        func_020a1694(arg0 + 0x40, spC, sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov052_02225900));
        func_020a7770(arg0 + 0x24, arg0 + 0x40, sp0);
        func_02002a58(sp0);
    }
}
