/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02000e18(); /* extern */
s32 func_02004c08();                             /* extern */
M2C_UNK func_02050c74();            /* extern */
M2C_UNK func_02052498();            /* extern */
extern M2C_UNK data_020610c4;
extern M2C_UNK data_02061151;
extern M2C_UNK data_020611b0;
extern M2C_UNK data_02061231;

void func_02052ef4(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_r6;

    if (M2C_FIELD(arg0, u8 *, 0x2C) == 0) {
        if ((arg1 <= 0) || (arg1 >= 0x11)) {
            func_02000e18(&data_02061231, &data_020611b0, &data_02061151, 0x32F);
        }
        M2C_FIELD(arg0, u8 *, 0x2C)  = 1U;
        M2C_FIELD(arg0, s32 *, 0x30) = arg1;
        temp_r6                      = *((M2C_UNK *) ((s8 *) &data_020610c4 + (arg1 * 4)));
        func_02050c74(arg0 + 0x34, temp_r6, func_02004c08(temp_r6));
        M2C_FIELD(arg0, s32 *, 0x40) = -1;
        M2C_FIELD(arg0, s32 *, 0x3C) = -1;
        if ((arg2 != 0) && (arg3 != NULL)) {
            func_02052498(arg3, arg2, arg4);
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg3, s32 *, 0);
            M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg3, s32 *, 4);
        }
    }
}
