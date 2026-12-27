#include "m2c.h"

M2C_UNK func_0200bc7c();            /* extern */
M2C_UNK func_02040218();                     /* extern */
M2C_UNK func_02040238();                         /* extern */
s32 func_0204025c();                             /* extern */
extern M2C_UNK data_02157d60;
extern u8 data_02157df4;

void func_0209661c(void) {
    if (func_0204025c(0x302) == 1) {
        data_02157df4 += 1;
        func_02040238(0x302);
        func_02040218(0x43);
        switch (data_02157df4) {                    /* irregular */
            case 1:
                func_0200bc7c(0x1A, 0);
                break;
            case 2:
                func_0200bc7c(0x1E, 0);
                break;
            case 3:
                func_0200bc7c(0x25, 0);
                break;
        }
    }
    if (func_0204025c(0x303) == 1) {
        M2C_FIELD(&data_02157d60, u8 *, 0x73) = (u8) (M2C_FIELD(&data_02157d60, u8 *, 0x73) + 1);
        func_02040238(0x303);
        func_02040218(0x43);
    }
    if (func_0204025c(0x329) != 1) {
        return;
    }
    data_02157df4 = 2;
    func_02040238(0x329);
    func_0200bc7c(0x1E, 0);
}
