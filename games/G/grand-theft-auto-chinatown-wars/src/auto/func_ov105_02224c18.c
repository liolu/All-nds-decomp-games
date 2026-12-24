/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001968();           /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020ac0cc();                     /* extern */
M2C_UNK func_020ac968();      /* extern */
M2C_UNK func_020b400c();           /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_ov105_02224d10(); /* extern */
M2C_UNK func_ov105_02224da4(); /* extern */
M2C_UNK func_ov105_02225e44();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov105_0222ca10;
extern M2C_UNK data_ov105_0222cd68;
extern M2C_UNK data_ov105_0222cdb0;

void func_ov105_02224c18(void *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_ov105_02225e44(arg0);
        if (0x80000 & M2C_FIELD(arg0, s32 *, 0x98)) {
            func_020b400c(sp28, arg0 + 0x3C);
            func_020ac968(arg0 + 0x34, sp28, 0x10D00000);
            func_020a2660(sp28);
        } else {
            func_020b400c(sp20, arg0 + 0x3C);
            func_020ac968(arg0 + 0x34, sp20, M2C_FIELD(arg0, s32 *, 0x9C));
            func_020a2660(sp20);
            func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov105_0222cdb0));
            func_02001968(sp1C, arg0 + 0x74);
            func_ov105_02224d10(arg0, sp1C, sp14);
            func_02002a58(sp14);
            if (func_020ac0cc(arg0 + 0x34, 0xC) > 4) {
                func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov105_0222cd68));
                func_02002008(sp10, 4);
                func_ov105_02224da4(arg0, sp10, sp8);
                func_02002a58(sp8);
            }
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov105_0222ca10));
        func_020b61e8(&data_021ebfe2, func_020b7774(0x3C, 0x5A), sp0);
        func_02002a58(sp0);
    }
}
