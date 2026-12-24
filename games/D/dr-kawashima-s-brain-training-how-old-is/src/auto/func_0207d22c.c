/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020061bc();          /* extern */
M2C_UNK func_02007bb8(); /* extern */
s32 func_0207df24();                                /* extern */
s32 func_0207dffc();                                /* extern */
M2C_UNK func_0207eaf4();                     /* extern */
extern s32 data_020e0658;
extern s32 data_020e0664;
extern s32 data_020e0668;
extern s32 data_020e067c;
extern M2C_UNK data_020e07c0;

s32 func_0207d22c(s32 arg0, M2C_UNK arg1) {
    data_020e0668 = 0x200;
    data_020e067c = 0x20;
    data_020e0658 = arg0;
    func_0207eaf4(3);
    if ((arg0 == 1) || (arg0 == 3) || (arg0 == 5)) {
        func_02007bb8(arg1, &data_020e07c0, 0xC0);
        func_020061bc(&data_020e07c0, 0xC0);
        if (data_020e0664 != 0) {
            return func_0207dffc();
        }
        return func_0207df24();
    }
    return 0;
}
