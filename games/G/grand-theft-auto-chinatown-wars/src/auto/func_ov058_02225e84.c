/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6d30(); /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020b40d4();                 /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b7d30();                 /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_ov058_0222d378;
extern M2C_UNK data_ov058_0222d4c4;
extern M2C_UNK data_ov058_0222d4f4;
extern M2C_UNK data_ov058_0222e008;
extern M2C_UNK data_ov058_0222e018;

void func_ov058_02225e84(void *arg0) {
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x138) == 0) {
        do {
            M2C_FIELD(arg0, s32 *, 0x124) = func_020b7774(0, 4);
            temp_r1                       = M2C_FIELD(arg0, s32 *, 0x124);
        } while (temp_r1 == M2C_FIELD(arg0, s32 *, 0x128));
        func_020a3818(sp68, (M2C_UNK *) ((s8 *) &data_ov058_0222d4f4 + (0xC * temp_r1)));
        func_020a6d30(arg0 + 0xD0, sp68, 0, 0);
        func_020b40d4(arg0 + 0xD0, *((M2C_UNK *) ((s8 *) &data_ov058_0222d378 + (M2C_FIELD(arg0, s32 *, 0x124) * 4))));
        func_02002008(sp24, 1);
        func_02002008(sp28, 0x28);
        func_020a3818(sp5C, (M2C_UNK *) ((s8 *) &data_ov058_0222d4c4 + (0xC * M2C_FIELD(arg0, s32 *, 0x124))));
        func_020b7f50(arg0 + 0xD0, sp5C, 0, 0, 0x21, sp28, sp24);
        func_020b7d30(arg0 + 0xD0, 0xF);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov058_0222e018));
        func_02002008(sp20, 0xF);
        func_020a3818(sp50, (M2C_UNK *) ((s8 *) &data_ov058_0222d4c4 + (0xC * M2C_FIELD(arg0, s32 *, 0x124))));
        func_020a7674(arg0 + 0xD0, sp50, sp20, sp18);
        func_02002a58(sp18);
        return;
    }
    func_020a3818(sp44, (M2C_UNK *) ((s8 *) &data_ov058_0222d4f4 + (0xC * M2C_FIELD(arg0, s32 *, 0x134))));
    func_020a6d30(arg0 + 0xD0, sp44, 0, 0);
    func_020b40d4(arg0 + 0xD0, *((M2C_UNK *) ((s8 *) &data_ov058_0222d378 + (M2C_FIELD(arg0, s32 *, 0x134) * 4))));
    func_02002008(sp24, 1);
    func_02002008(sp28, 0x28);
    func_020a3818(sp38, (M2C_UNK *) ((s8 *) &data_ov058_0222d4c4 + (0xC * M2C_FIELD(arg0, s32 *, 0x134))));
    func_020b7f50(arg0 + 0xD0, sp38, 0, 0, 0x21, sp28, sp24);
    func_020b7d30(arg0 + 0xD0, 0xF);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov058_0222e008));
    func_02002008(sp14, 0xF);
    func_020a3818(sp2C, (M2C_UNK *) ((s8 *) &data_ov058_0222d4c4 + (0xC * M2C_FIELD(arg0, s32 *, 0x134))));
    func_020a7674(arg0 + 0xD0, sp2C, sp14, spC);
    func_02002a58(spC);
}
