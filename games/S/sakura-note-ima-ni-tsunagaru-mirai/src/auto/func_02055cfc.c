#include "m2c.h"

M2C_UNK func_0203ebdc();               /* extern */
M2C_UNK func_02055d74();                 /* extern */
extern M2C_UNK data_02092214;
extern M2C_UNK data_02092218;
extern M2C_UNK data_021c1500;

void func_02055cfc(void *arg0) {
    s32 temp_r0;
    s8 temp_r3;

    if (M2C_FIELD(M2C_FIELD(&data_021c1500, void **, 8), s32 *, 0x794) == 0) {
        func_02055d74(arg0, M2C_FIELD(arg0, s32 *, 0xBC));
    }
    temp_r3 = M2C_FIELD(arg0, s8 *, 0xC6);
    if (temp_r3 == -1) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(&data_021c1500, void **, 8), s32 *, 0x794) != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xBC);
    if (temp_r0 == 0) {
        return;
    }
    func_0203ebdc(temp_r0, *((M2C_UNK *) ((s8 *) &data_02092214 + (temp_r3 * 8))),
                  *((M2C_UNK *) ((s8 *) &data_02092218 + (temp_r3 * 8))));
}
