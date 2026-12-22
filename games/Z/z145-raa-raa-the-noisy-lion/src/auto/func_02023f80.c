/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02007950(); /* extern */
M2C_UNK func_02023234();                     /* extern */
s32 func_0202380c();                                /* extern */
s32 func_020238a8();                                /* extern */
extern M2C_UNK data_0207d9a0;
extern M2C_UNK data_0207db20;

s32 func_02023f80(s32 arg0, M2C_UNK arg1) {
    M2C_FIELD(&data_0207d9a0, s32 *, 0x44) = 0x180;
    M2C_FIELD(&data_0207d9a0, s32 *, 0x24) = 0x60;
    M2C_FIELD(&data_0207d9a0, s32 *, 0x48) = arg0;
    func_02023234(3);
    switch (arg0) {                                 /* irregular */
        case 1:
        case 3:
        /* fallthrough */
        case 5:
            func_02007950(arg1, &data_0207db20, 0xC0);
            if (M2C_FIELD(&data_0207d9a0, s32 *, 0x10) != 0) {
                return func_0202380c();
            }
            return func_020238a8();
        default:
            return 0;
    }
}
