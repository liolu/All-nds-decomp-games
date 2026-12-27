/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c4308();                         /* extern */
M2C_UNK func_02133464();                            /* extern */
M2C_UNK func_021334d8();                            /* extern */
extern s32 data_022c07ac;
extern s32 data_022c07b0;
extern M2C_UNK data_022c07bc;
extern M2C_UNK data_022c07d4;

void func_021333e0(void) {
    func_021334d8();
    func_02133464();
    func_020c4308(M2C_FIELD(&data_022c07d4, s32 *, 0x10));
    M2C_FIELD(&data_022c07d4, s32 *, 0x10) = 0;
    M2C_FIELD(&data_022c07d4, s16 *, 0x14) = 0;
    func_020c4308(M2C_FIELD(&data_022c07bc, s32 *, 0x10));
    M2C_FIELD(&data_022c07bc, s32 *, 0x10) = 0;
    M2C_FIELD(&data_022c07bc, s16 *, 0x14) = 0;
    func_020c4308(data_022c07ac);
    data_022c07ac = 0;
    data_022c07b0 = 0;
}
