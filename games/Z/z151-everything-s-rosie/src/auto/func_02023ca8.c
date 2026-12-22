/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02007950(); /* extern */
M2C_UNK func_02022f5c();                     /* extern */
s32 func_02023534();                                /* extern */
s32 func_020235d0();                                /* extern */
extern M2C_UNK data_0207a420;
extern M2C_UNK data_0207a5a0;

s32 func_02023ca8(s32 arg0, M2C_UNK arg1) {
    M2C_FIELD(&data_0207a420, s32 *, 0x44) = 0x180;
    M2C_FIELD(&data_0207a420, s32 *, 0x24) = 0x60;
    M2C_FIELD(&data_0207a420, s32 *, 0x48) = arg0;
    func_02022f5c(3);
    switch (arg0) {                                 /* irregular */
        case 1:
        case 3:
        /* fallthrough */
        case 5:
            func_02007950(arg1, &data_0207a5a0, 0xC0);
            if (M2C_FIELD(&data_0207a420, s32 *, 0x10) != 0) {
                return func_02023534();
            }
            return func_020235d0();
        default:
            return 0;
    }
}
