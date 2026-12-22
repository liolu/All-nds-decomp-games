/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02010ddc(); /* extern */
M2C_UNK func_02027240();                 /* extern */
M2C_UNK func_02030384();            /* extern */
extern M2C_UNK data_020720f4;
extern M2C_UNK data_020721af;
extern M2C_UNK data_020724ac;
extern M2C_UNK data_020724d8;

void func_02031684(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        return;
    }
    if ((arg1 <= 0) || (arg1 >= 0x11)) {
        func_02010ddc(&data_020724ac, &data_020724d8, &data_020721af, 0x329);
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 1;
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    func_02027240(arg0 + 0x3C, *((M2C_UNK *) ((s8 *) &data_020720f4 + (arg1 * 4))));
    M2C_FIELD(arg0, s32 *, 0x50) = -1;
    M2C_FIELD(arg0, s32 *, 0x4C) = -1;
    if ((arg2 != 0) && (arg3 != NULL)) {
        func_02030384(arg3, arg2, arg4);
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_FIELD(arg3, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg3, s32 *, 4);
    }
}
