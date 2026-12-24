/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff91c0(); /* extern */
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
s32 func_020a74f0();                          /* extern */
M2C_UNK func_020a75f0();           /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov058_0222d4f4;
extern M2C_UNK data_ov058_0222e088;
extern M2C_UNK data_ov058_0222e098;

void func_ov058_02225b20(void *arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];

    func_02002008(sp1C, 1);
    func_02002008(sp20, 0x28);
    func_02002008(sp24, 0x13);
    func_02002008(sp28, 0);
    func_02002008(sp2C, 0);
    func_02001c34(sp30, sp2C, sp28, sp24);
    func_020a3818(sp3C, (M2C_UNK *) ((s8 *) &data_ov058_0222d4f4 + (0xC * M2C_FIELD(arg0, s32 *, 0x124))));
    func_01ff91c0(sp48, sp3C, sp30);
    func_020b7f50(arg0 + 0xD0, sp48, 0, 0, 0x21, sp20, sp1C);
    if (func_020a74f0(arg0 + 0xD0) != 0) {
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov058_0222e098));
        func_020a75f0(arg0 + 0xD0, sp14);
        func_02002a58(sp14);
        return;
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov058_0222e088));
    func_020b61e8(&data_021ebfe2, 0x1E, spC);
    func_02002a58(spC);
}
