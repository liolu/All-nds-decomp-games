/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1984();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a6d30();    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b40d4();                    /* extern */
s32 func_020b40f4();                             /* extern */
M2C_UNK func_020b4154();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov063_02222e38();                          /* extern */
s32 func_ov063_0222c074(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov063_0222ec58;
extern M2C_UNK data_ov063_0222ee50;

void func_ov063_02228348(void *arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 temp_r4;
    s32 var_r1;

    func_02001c44(sp54);
    func_02001c44(sp48);
    func_020a1984(sp14);
    func_020b4154(sp3C, arg0 + 0x1C);
    func_02001c54(sp54, sp3C);
    func_02001ff8(sp18, sp54);
    func_020a6cf8(sp30, arg0 + 0x2C);
    func_020a6cf8(sp24, arg0 + 0x1C);
    func_02001970(sp10, 0xB4000);
    temp_r4 = func_ov063_0222c074(sp30, sp24, sp18, sp10, sp48, sp14);
    if (func_020a74d8(arg0 + 0x24) != 0) {
        var_r1 = func_020b40f4(arg0 + 0x24) + 0xA;
        if (var_r1 > 0x168) {
            var_r1 -= 0x168;
        }
        func_020b40d4(arg0 + 0x24, var_r1);
        if (temp_r4 != 0) {
            func_020a6d30(arg0 + 0x24, sp48, 0, 0);
            if (func_ov063_02222e38() > (s32) M2C_FIELD(arg0, s32 *, 0x3C)) {
                func_02001c54(arg0 + 0x40, sp48);
                func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222ec58));
                return;
            }
        }
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov063_0222ee50));
    func_020b61e8(&data_021ebfe2, 1, sp8);
    func_02002a58(sp8);
}
