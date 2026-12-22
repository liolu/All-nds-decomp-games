/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02002a90();                     /* extern */
M2C_UNK func_02002ac0();                     /* extern */
M2C_UNK func_0200d894();                         /* extern */
M2C_UNK func_0200d8c8();                            /* extern */
M2C_UNK func_0200e0b4();                            /* extern */
extern M2C_UNK data_020ef9e0;
extern M2C_UNK data_020f0020;

void func_0200db50(void) {
    M2C_UNK (*temp_r1)(s32);
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_020f0020, void **, 8);
    if (temp_r4 == NULL) {
        return;
    }
    M2C_FIELD(temp_r4, s32 *, 0xC)  = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) + 0x200);
    M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x10) + 0x200);
    temp_r0                         = M2C_FIELD(temp_r4, s32 *, 0x14) - 0x200;
    M2C_FIELD(temp_r4, s32 *, 0x14) = temp_r0;
    if (temp_r0 != 0) {
        func_0200d894(M2C_FIELD(temp_r4, s32 *, 0xC));
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_020ef9e0, void **, 0x50C), M2C_UNK(**)(s32), 4)(M2C_FIELD(&data_020ef9e0, s32 *, 0x508));
    func_02002a90(0x80000);
    func_02002ac0(0x80000);
    M2C_FIELD(&data_020f0020, void **, 8) = NULL;
    func_0200d8c8();
    func_0200e0b4();
    temp_r1 = M2C_FIELD(temp_r4, M2C_UNK(**)(s32), 4);
    if (temp_r1 == NULL) {
        return;
    }
    temp_r1(M2C_FIELD(temp_r4, s32 *, 8));
}
