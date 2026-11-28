/* compiler: 1.2/sp2p3 -nointerworking -flag opt_unpromotetypes */
/* near start: 4 diffs with profile "1.2/sp2p3 -nointerworking" */
#include "m2c.h"

M2C_UNK func_0202b014(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *func_0202b024(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK data_020b84a0;
extern M2C_UNK data_020b84a2;
extern s16 data_0210e688;
extern M2C_UNK data_0210e68c;
extern M2C_UNK data_0210e69c;

void func_02043758(void) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;

    temp_r0                               = func_0202b024(1, &data_0210e69c, 2, -1, 1);
    M2C_FIELD(&data_0210e68c, void **, 0) = temp_r0;
    func_0202b014(temp_r0, 0x80, 0x60, 5);
    M2C_FIELD(M2C_FIELD(&data_0210e68c, void **, 0), s16 *, 0xC) =
        (s16) * ((M2C_UNK *) ((s8 *) &data_020b84a0 + (data_0210e688 * 0x14)));
    M2C_FIELD(M2C_FIELD(&data_0210e68c, void **, 0), s16 *, 0xE) =
        (s16) * ((M2C_UNK *) ((s8 *) &data_020b84a2 + (data_0210e688 * 0x14)));
    temp_r0_2                             = func_0202b024(1, &data_0210e69c, 5, -1, 0);
    M2C_FIELD(&data_0210e68c, void **, 8) = temp_r0_2;
    func_0202b014(temp_r0_2, 0x80, 0x60, 4);
    temp_r0_3                               = func_0202b024(1, &data_0210e69c, 0, -1, 0);
    M2C_FIELD(&data_0210e68c, void **, 0xC) = temp_r0_3;
    func_0202b014(temp_r0_3, 0x80, 0x60, 4);
    temp_r0_4                             = func_0202b024(1, &data_0210e69c, 0x14, -1, 0);
    M2C_FIELD(&data_0210e68c, void **, 4) = temp_r0_4;
    func_0202b014(temp_r0_4, -0xC8, 0x60, 3);
}
