/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0208a620();          /* extern */
extern s32 data_021c8bec;
extern M2C_UNK data_021c8bf0;
extern M2C_UNK func_02092df8;
extern M2C_UNK func_02092e68;

void func_02093398(void *arg0) {
    if (data_021c8bec == 0) {
        func_0208a620(&data_021c8bf0, 0);
        data_021c8bec = 1;
    }
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_02092e68;
    M2C_FIELD(arg0, void **, 0xC)     = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &func_02092df8;
    M2C_FIELD(arg0, void **, 0x18)    = arg0;
    M2C_FIELD(arg0, s32 *, 0x44)      = 0;
    M2C_FIELD(arg0, s32 *, 0x48)      = 0;
    M2C_FIELD(arg0, s32 *, 0x24)      = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
    M2C_FIELD(arg0, s32 *, 0x24)      = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
}
