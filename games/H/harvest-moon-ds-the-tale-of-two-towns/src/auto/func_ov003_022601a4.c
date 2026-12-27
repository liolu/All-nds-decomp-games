/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0225ed94(); /* extern */
M2C_UNK func_ov003_02260ed8(); /* extern */
void *func_ov003_022634b0();                     /* extern */
extern s32 data_ov003_022abb40;
extern M2C_UNK func_ov003_0225ff24;
extern M2C_UNK func_ov003_022600f4;

void *func_ov003_022601a4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7,
                          s32 arg8) {
    void *temp_r0;

    if ((arg6 == 0) && (data_ov003_022abb40 != 1)) {
        return NULL;
    }
    temp_r0 = func_ov003_022634b0(0x858);
    if (temp_r0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_r0, s32 *, 0x84C) = arg7;
    M2C_FIELD(temp_r0, s32 *, 0x850) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x854) = arg8;
    M2C_FIELD(temp_r0, s32 *, 0x840) = 0;
    func_ov003_02260ed8(temp_r0 + 0x60, arg0, arg1, arg2, arg3, arg6, &func_ov003_0225ff24, temp_r0);
    func_ov003_0225ed94(temp_r0, arg4, arg5, arg6, &func_ov003_022600f4, temp_r0);
    return temp_r0;
}
