/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c8c8c();                         /* extern */
M2C_UNK func_0213b0fc();                            /* extern */
M2C_UNK func_0213b170();                            /* extern */
extern s32 data_022eb9c0;
extern s32 data_022eb9c4;
extern M2C_UNK data_022eb9d0;
extern M2C_UNK data_022eb9e8;

void func_0213b078(void) {
    func_0213b170();
    func_0213b0fc();
    func_020c8c8c(M2C_FIELD(&data_022eb9e8, s32 *, 0x10));
    M2C_FIELD(&data_022eb9e8, s32 *, 0x10) = 0;
    M2C_FIELD(&data_022eb9e8, s16 *, 0x14) = 0;
    func_020c8c8c(M2C_FIELD(&data_022eb9d0, s32 *, 0x10));
    M2C_FIELD(&data_022eb9d0, s32 *, 0x10) = 0;
    M2C_FIELD(&data_022eb9d0, s16 *, 0x14) = 0;
    func_020c8c8c(data_022eb9c0);
    data_022eb9c0 = 0;
    data_022eb9c4 = 0;
}
