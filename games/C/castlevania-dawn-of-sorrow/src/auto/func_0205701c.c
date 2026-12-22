/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0204ff64();          /* extern */
extern s32 data_02199814;
extern M2C_UNK data_02199818;
extern M2C_UNK func_020569cc;
extern M2C_UNK func_02056a44;

void func_0205701c(void *arg0) {
    if (data_02199814 == 0) {
        func_0204ff64(&data_02199818, 0);
        data_02199814 = 1;
    }
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_02056a44;
    M2C_FIELD(arg0, void **, 0xC)     = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &func_020569cc;
    M2C_FIELD(arg0, void **, 0x18)    = arg0;
    M2C_FIELD(arg0, s32 *, 0x44)      = 0;
    M2C_FIELD(arg0, s32 *, 0x48)      = 0;
    M2C_FIELD(arg0, s32 *, 0x24)      = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
    M2C_FIELD(arg0, s32 *, 0x24)      = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
}
