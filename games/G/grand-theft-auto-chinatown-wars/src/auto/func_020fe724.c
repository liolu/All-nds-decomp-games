/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a85ec();                       /* extern */
M2C_UNK func_020a91d8();               /* extern */
M2C_UNK func_020fe754();                            /* extern */
extern M2C_UNK data_021ec7a8;

void func_020fe724(void *arg0) {
    func_020fe754();
    if ((1 & M2C_FIELD(arg0, u8 *, 4)) && (M2C_FIELD(arg0, u8 *, 0xD) != 0)) {
        func_020a91d8(func_020a85ec(&data_021ec7a8), M2C_FIELD(arg0, s32 *, 8), 0);
        M2C_FIELD(arg0, u8 *, 4) = 0U;
    }
}
