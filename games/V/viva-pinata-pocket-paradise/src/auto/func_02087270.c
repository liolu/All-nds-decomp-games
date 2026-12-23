/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02085b2c();                      /* extern */
M2C_UNK func_020872dc();                      /* extern */
M2C_UNK func_0208ad24();                   /* extern */
M2C_UNK func_0208ad78();                   /* extern */
extern M2C_UNK data_020d22b0;
extern M2C_UNK data_020d278c;

void func_02087270(void *arg0) {
    func_0208ad24(&data_020d278c);
    if (M2C_FIELD(&data_020d22b0, s32 *, 4) != 0) {
        func_0208ad24(M2C_FIELD(&data_020d22b0, s32 *, 4) + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x100) << 0x1E) >> 0x1F) != 0) {
        func_02085b2c(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x100) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x158)(arg0);
    }
    func_020872dc(arg0);
    func_0208ad78(&data_020d278c);
    if (M2C_FIELD(&data_020d22b0, s32 *, 4) != 0) {
        func_0208ad78(M2C_FIELD(&data_020d22b0, s32 *, 4) + 0x4C8);
    }
}
