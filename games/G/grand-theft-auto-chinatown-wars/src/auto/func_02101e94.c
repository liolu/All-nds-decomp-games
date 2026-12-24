/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021006d4();                    /* extern */
s32 func_0211132c();                                /* extern */
M2C_UNK func_0211df28();                            /* extern */
extern M2C_UNK data_021f20bc;

void func_02101e94(void) {
    func_0211df28();
    M2C_FIELD(&data_021f20bc, s32 *, 4) = func_0211132c();
    func_021006d4(9, 0xFFFE8515);
    *M2C_FIELD(&data_021f20bc, s32 **, 0) = 0;
}
