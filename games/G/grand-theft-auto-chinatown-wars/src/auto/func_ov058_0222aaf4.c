/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a24a4();                      /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_ov058_0222a1e0();                /* extern */
M2C_UNK func_ov058_0222a4f4(); /* extern */
extern M2C_UNK data_ov058_0222d25c;
extern M2C_UNK data_ov058_0222d268;
extern M2C_UNK data_ov058_0222d274;
extern M2C_UNK data_ov058_0222d280;
extern M2C_UNK data_ov058_0222d2bc;
extern M2C_UNK data_ov058_0222d2c8;
extern M2C_UNK data_ov058_0222d2d4;
extern M2C_UNK data_ov058_0222d2e0;

void func_ov058_0222aaf4(void *arg0) {
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];

    if (M2C_FIELD(arg0, u8 *, 0x34) != 0) {
        return;
    }
    func_020a3818(sp5C, &data_ov058_0222d2bc);
    func_020a3818(sp68, &data_ov058_0222d25c);
    func_02001970(sp10, 0x5000);
    func_02001970(spC, 0x19000);
    func_ov058_0222a4f4(arg0 + 0x2C0, sp68, sp5C, 0, 1, sp10, spC);
    func_020a3818(sp44, &data_ov058_0222d2c8);
    func_020a3818(sp50, &data_ov058_0222d268);
    func_02001970(sp10, 0x5000);
    func_02001970(spC, 0x19000);
    func_ov058_0222a4f4(arg0 + 0x2C0, sp50, sp44, 0, 1, sp10, spC);
    func_020a3818(sp2C, &data_ov058_0222d2d4);
    func_020a3818(sp38, &data_ov058_0222d274);
    func_02001970(sp10, 0x5000);
    func_02001970(spC, 0x19000);
    func_ov058_0222a4f4(arg0 + 0x2C0, sp38, sp2C, 0, 1, sp10, spC);
    func_020a3818(sp14, &data_ov058_0222d2e0);
    func_020a3818(sp20, &data_ov058_0222d280);
    func_02001970(sp10, 0x5000);
    func_02001970(spC, 0x19000);
    func_ov058_0222a4f4(arg0 + 0x2C0, sp20, sp14, 0x5A, 1, sp10, spC);
    func_ov058_0222a1e0(arg0 + 0x2C0);
    func_020a24a4(arg0 + 0x1068);
}
