/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200747c();                   /* extern */
M2C_UNK func_02007a38();                   /* extern */
extern u8 data_021146e0;
extern u8 data_021146e4;
extern s32 data_021146f0;
extern M2C_UNK (*data_021146f4)(s32);
extern M2C_UNK data_02114740;
extern M2C_UNK data_027c0000;

void func_02005f9c(void) {
    M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) | 1);
    data_021146e4                            = data_021146e0;
    data_021146e0                            = 1;
    func_02007a38(&data_02114740);
    if (data_021146e4 != 0) {
        return;
    }
    func_0200747c(&data_02114740);
    if (data_021146f4 == NULL) {
        return;
    }
    data_021146f4(data_021146f0);
}
