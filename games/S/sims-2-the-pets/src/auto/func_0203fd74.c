/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020b4ad0();    /* extern */
extern s32 data_0211738c;
extern s32 data_02117394;

s32 func_0203fd74(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) data_02117394;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) data_0211738c;
    func_020b4ad0(arg1, arg0 + 0xC, 0x14);
    return 0x14;
}
