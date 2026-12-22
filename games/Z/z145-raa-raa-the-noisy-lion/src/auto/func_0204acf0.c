/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202a284(); /* extern */
extern M2C_UNK data_02074b8a;
extern M2C_UNK data_02074b8e;

void func_0204acf0(void *arg0) {
    u16 temp_r4;
    u16 temp_r5;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x2C);
    temp_r4 = M2C_FIELD(temp_r1, u16 *, 0x38);
    temp_r5 = M2C_FIELD(temp_r1, u16 *, 0x3A);
    if ((M2C_FIELD(arg0, s32 *, 0x3C) != 0) && (M2C_FIELD(arg0, s32 *, 0x38) != 0)) {
        func_0202a284(M2C_FIELD(arg0, s16 *, 4), M2C_FIELD(arg0, s16 *, 6), M2C_FIELD(arg0, s16 *, 8), temp_r4, (s32) temp_r5,
                      temp_r1, 0, 0, (s32) temp_r4, (s32) temp_r5, &data_02074b8e, 0x1F);
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        return;
    }
    func_0202a284(M2C_FIELD(arg0, s16 *, 4), M2C_FIELD(arg0, s16 *, 6), M2C_FIELD(arg0, s16 *, 8), temp_r4, (s32) temp_r5,
                  M2C_FIELD(arg0, void **, 0x2C), 0, 0, (s32) temp_r4, (s32) temp_r5, &data_02074b8a, 0x1F);
}
