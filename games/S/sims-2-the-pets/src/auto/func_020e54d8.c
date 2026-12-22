/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020e8dec();          /* extern */
extern s32 data_0214cbec;
extern M2C_UNK data_0214cbf0;
extern M2C_UNK func_020e4ee8;
extern M2C_UNK func_020e4f60;

void func_020e54d8(void *arg0) {
    if (data_0214cbec == 0) {
        func_020e8dec(&data_0214cbf0, 0);
        data_0214cbec = 1;
    }
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_020e4f60;
    M2C_FIELD(arg0, void **, 0xC)     = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &func_020e4ee8;
    M2C_FIELD(arg0, void **, 0x18)    = arg0;
    M2C_FIELD(arg0, s32 *, 0x44)      = 0;
    M2C_FIELD(arg0, s32 *, 0x48)      = 0;
    M2C_FIELD(arg0, s32 *, 0x24)      = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
    M2C_FIELD(arg0, s32 *, 0x24)      = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
}
