#include "m2c.h"

M2C_UNK func_020bd614();                       /* extern */
extern M2C_UNK data_02108c50;

void func_02085c48(void) {
    s32 *temp_r4;

    if (M2C_FIELD(&data_02108c50, s32 **, 0x28) == NULL) {
        return;
    }
    temp_r4 = M2C_FIELD(M2C_FIELD(&data_02108c50, s32 **, 0x28), s32 **, 4);
    if (M2C_FIELD(M2C_FIELD(&data_02108c50, s32 **, 0x28), s32 *, 8) != 0) {
        func_020bd614();
        M2C_FIELD(M2C_FIELD(&data_02108c50, s32 **, 0x28), s32 *, 8) = 0;
    }
    func_020bd614(M2C_FIELD(&data_02108c50, s32 **, 0x28));
    M2C_FIELD(&data_02108c50, s32 **, 0x28) = temp_r4;
    if (temp_r4 != NULL) {
        *temp_r4 = 0;
    }
}
