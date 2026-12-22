/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020241a4();                         /* extern */
M2C_UNK func_020b4b74();       /* extern */
extern s32 data_0211738c;

s32 func_0203fd3c(void *arg0, M2C_UNK arg1) {
    func_020b4b74(arg1, arg0 + 0xC, 0x14);
    func_020241a4(M2C_FIELD(arg0, s32 *, 0x18));
    data_0211738c = M2C_FIELD(arg0, s32 *, 0x1C);
    return 0x14;
}
