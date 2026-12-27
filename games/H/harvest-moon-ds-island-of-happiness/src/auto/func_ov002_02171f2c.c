#include "m2c.h"

M2C_UNK func_0203e474();                     /* extern */
M2C_UNK func_02057084();            /* extern */
M2C_UNK func_02067d40();                            /* extern */
M2C_UNK func_ov002_021713c8();                   /* extern */
M2C_UNK func_ov002_02172464();                   /* extern */
M2C_UNK func_ov002_02183fb8();                /* extern */
M2C_UNK func_ov002_02184230();                /* extern */
s32 func_ov002_02184344();                    /* extern */

s32 func_ov002_02171f2c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
        return 0;
    }
    func_02057084(0x66, 2);
    func_ov002_02172464(M2C_FIELD(arg0, s32 *, 0x50));
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, u8 *, 0x48)  = 2U;
    func_0203e474(func_ov002_02184344(arg0), M2C_FIELD(arg0, u8 *, 0x48));
    func_ov002_02184230(arg0);
    func_02067d40();
    func_ov002_02183fb8(arg0);
    func_ov002_021713c8(M2C_FIELD(arg0, s32 *, 0x4C));
    return 1;
}
