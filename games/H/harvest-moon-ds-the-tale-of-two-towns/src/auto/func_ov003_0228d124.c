/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025da8();        /* extern */
s32 func_ov003_0228a6c4();                          /* extern */
void *func_ov003_02294e14();            /* extern */
extern M2C_UNK data_ov003_022af560;

s32 func_ov003_0228d124(s32 arg0, s16 arg1) {
    void *temp_r0;

    M2C_FIELD(&data_ov003_022af560, void **, 4) = func_ov003_02294e14(1, func_ov003_0228a6c4());
    temp_r0                                     = func_ov003_02294e14(1, 0x794);
    M2C_FIELD(&data_ov003_022af560, void **, 0) = temp_r0;
    func_02025da8(temp_r0, 0, 0x794);
    M2C_FIELD(M2C_FIELD(&data_ov003_022af560, void **, 0), s32 *, 0) = arg0;
    M2C_FIELD(M2C_FIELD(&data_ov003_022af560, void **, 0), s16 *, 4) = arg1;
    M2C_FIELD(&data_ov003_022af560, s32 *, 8)                        = 0;
    return 1;
}
