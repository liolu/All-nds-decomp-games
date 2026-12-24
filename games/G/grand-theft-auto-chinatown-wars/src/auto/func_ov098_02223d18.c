/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_ov098_0222db3c;
extern M2C_UNK data_ov098_0222dba8;
extern M2C_UNK data_ov098_0222dc14;
extern M2C_UNK data_ov098_0222e688;

void func_ov098_02223d18(void *arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 temp_r0;

    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_02002008(sp20, 0);
        func_02002008(sp24, 0);
        func_02002008(sp28, 0);
        func_02001c34(sp50, sp28, sp24, sp20);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x38);
        switch (temp_r0) {                          /* irregular */
            case 0:
                func_020a3818(sp44, (M2C_UNK *) ((s8 *) &data_ov098_0222db3c + (0xC * M2C_FIELD(arg0, s32 *, 0x3C))));
                func_02001c54(sp50, sp44);
                break;
            case 1:
                func_020a3818(sp38, (M2C_UNK *) ((s8 *) &data_ov098_0222dba8 + (0xC * M2C_FIELD(arg0, s32 *, 0x3C))));
                func_02001c54(sp50, sp38);
                break;
            case 2:
                func_020a3818(sp2C, (M2C_UNK *) ((s8 *) &data_ov098_0222dc14 + (0xC * M2C_FIELD(arg0, s32 *, 0x3C))));
                func_02001c54(sp50, sp2C);
                break;
        }
        func_02002008(sp18, 1);
        func_02002008(sp1C, 0x28);
        func_020b7f50(arg0 + 0x24, sp50, 0, 0, 0x20000021, sp1C, sp18);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov098_0222e688));
        func_02001970(sp14, 0x8000);
        func_020a7674(arg0 + 0x24, sp50, sp14, spC);
        func_02002a58(spC);
    }
}
