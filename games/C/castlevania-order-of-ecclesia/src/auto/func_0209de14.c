#include "m2c.h"

M2C_UNK func_02028d00();                            /* extern */
M2C_UNK func_0202db60();                /* extern */
extern s32 data_02159a20;
extern M2C_UNK data_02159a30;

void func_0209de14(void) {
    if (M2C_FIELD(&data_02159a30, s16 *, 0x1E) != -1) {
        func_0202db60(M2C_FIELD(&data_02159a30, s16 *, 0x1E), 0);
    }
    if (data_02159a20 == 0) {
        return;
    }
    func_02028d00();
}
