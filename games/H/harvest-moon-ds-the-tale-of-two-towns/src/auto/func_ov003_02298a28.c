/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_022986f4();               /* extern */
M2C_UNK func_ov003_0229b6a4();                      /* extern */
extern M2C_UNK data_ov003_022b1368;

void func_ov003_02298a28(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    if ((arg0 == 0) && (arg1 != 0)) {
        if (M2C_FIELD(M2C_FIELD(&data_ov003_022b1368, void **, 4), s32 *, 0x96C) == 0) {
            func_ov003_022986f4(3);
            func_ov003_0229b6a4();
        }
    } else if (arg0 == 0) {
        func_ov003_022986f4(5);
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov003_022b1368, void **, 4), u8 *, 0xB05) == 0) {
        M2C_FIELD(M2C_FIELD(&data_ov003_022b1368, void **, 4), M2C_UNK(**)(s32, s32, M2C_UNK, M2C_UNK, s32, s32),
                  0x80)(arg0, arg1, arg2, arg3, arg4, M2C_FIELD(M2C_FIELD(&data_ov003_022b1368, void **, 4), s32 *, 0x84));
    }
    if ((arg0 != 0) && (M2C_FIELD(&data_ov003_022b1368, void **, 4) != NULL)) {
        if ((u32) (M2C_FIELD(M2C_FIELD(&data_ov003_022b1368, void **, 4), s32 *, 0x24) - 4) > 1U) {
            return;
        }
        func_ov003_022986f4(3);
    }
}
