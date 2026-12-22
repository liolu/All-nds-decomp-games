/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200ccf0(); /* extern */
extern M2C_UNK data_02098fb4;
extern M2C_UNK data_021156c0;

void func_0201bff8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    func_0200ccf0(&data_021156c0, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x10) * 0x10,
                  (M2C_UNK *) ((s8 *) &data_02098fb4 + (M2C_FIELD(arg0, s32 *, 0x44) << 5)), 0x10);
}
