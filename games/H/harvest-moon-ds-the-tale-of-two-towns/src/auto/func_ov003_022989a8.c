/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02295b90();                      /* extern */
M2C_UNK func_ov003_022986f4();               /* extern */
extern M2C_UNK data_ov003_022b1368;

void func_ov003_022989a8(s32 arg0, s32 arg1) {
    M2C_UNK (*temp_r3)(s32, s32, s32);

    if (arg0 == 0) {
        M2C_FIELD(M2C_FIELD(&data_ov003_022b1368, void **, 4), s32 *, 0x64) = arg1;
        func_ov003_022986f4(3);
        func_ov003_02295b90();
    } else {
        func_ov003_022986f4(0);
    }
    temp_r3 = M2C_FIELD(M2C_FIELD(&data_ov003_022b1368, void **, 4), M2C_UNK(**)(s32, s32, s32), 0x70);
    if (temp_r3 == NULL) {
        return;
    }
    temp_r3(arg0, arg1, M2C_FIELD(M2C_FIELD(&data_ov003_022b1368, void **, 4), s32 *, 0x74));
}
