/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff91c0(); /* extern */
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a6d30();    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b40d4();                    /* extern */
s32 func_020b40f4();                             /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov063_02221d24(); /* extern */
s32 func_ov063_02222e38();                          /* extern */
M2C_UNK func_ov063_0222c548();             /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov063_0222edd0;
extern M2C_UNK data_ov063_0222edd8;

void func_ov063_02228878(void *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r1;

    func_02001c44(sp3C);
    if (func_020a74d8(arg0 + 0x24) != 0) {
        var_r1 = func_020b40f4(arg0 + 0x24) + 0xA;
        if (var_r1 > 0x168) {
            var_r1 -= 0x168;
        }
        func_020b40d4(arg0 + 0x24, var_r1);
        func_020a6cf8(sp24, arg0 + 0x1C);
        func_ov063_0222c548(spC);
        func_02001970(sp8, 0xC00);
        func_ov063_02221d24(sp18, spC, sp8);
        func_01ff91c0(sp30, sp24, sp18);
        func_02001c54(sp3C, sp30);
        func_020a6d30(arg0 + 0x24, sp3C, 0, 0);
    }
    if (func_ov063_02222e38() > (s32) M2C_FIELD(arg0, s32 *, 0x3C)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222edd8));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222edd0));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
