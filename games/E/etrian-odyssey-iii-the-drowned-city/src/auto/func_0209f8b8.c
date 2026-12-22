/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b0d8(); /* extern */
extern M2C_UNK data_02134b30;
extern M2C_UNK data_02134b34;

void func_0209f8b8(s32 arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_0202b0d8(arg2, arg3, *((M2C_UNK *) ((s8 *) &data_02134b30 + (arg0 * 8))), M2C_FIELD(arg1, u8 *, 0),
                  (s32) M2C_FIELD(arg1, u8 *, 1), (s32) M2C_FIELD(arg1, s16 *, 2), (s32) M2C_FIELD(arg1, s16 *, 4),
                  *((M2C_UNK *) ((s8 *) &data_02134b34 + (arg0 * 8))));
}
