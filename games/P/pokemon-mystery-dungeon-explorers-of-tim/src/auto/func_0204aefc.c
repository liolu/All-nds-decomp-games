#include "m2c.h"

M2C_UNK func_0200e3d4();                /* extern */
M2C_UNK func_02010eac();                /* extern */
M2C_UNK func_02043a84();       /* extern */
M2C_UNK func_02044520();                /* extern */
M2C_UNK func_0207a344();       /* extern */
extern void *data_020a92ac;

void func_0204aefc(M2C_UNK arg0, s32 arg1) {
    func_0207a344(arg1, 0, 0x4C);
    func_02043a84(arg0, arg1, 4);
    M2C_FIELD((arg1 + M2C_FIELD(data_020a92ac, u8 *, 0xA3E4)), s8 *, 2) = 0;
    func_02043a84(arg0, arg1 + 4, 7);
    func_02043a84(arg0, arg1 + 8, 0xB);
    func_02044520(arg0, arg1 + 5);
    func_02043a84(arg0, arg1 + 0xA, 7);
    func_02043a84(arg0, arg1 + 0xB, 7);
    func_02043a84(arg0, arg1 + 0xC, 0xA);
    func_02043a84(arg0, arg1 + 0xE, 0xA);
    func_02043a84(arg0, arg1 + 0x10, 8);
    func_02043a84(arg0, arg1 + 0x11, 8);
    func_02043a84(arg0, arg1 + 0x12, 8);
    func_02043a84(arg0, arg1 + 0x13, 8);
    func_02043a84(arg0, arg1 + 0x14, 0x18);
    func_02043a84(arg0, arg1 + 0x18, 0x45);
    func_02043a84(arg0, arg1 + 0x24, 4);
    func_02043a84(arg0, arg1 + 0x25, 3);
    func_0200e3d4(arg0, arg1 + 0x26);
    func_02010eac(arg0, arg1 + 0x2A);
    func_02043a84(arg0, arg1 + 0x42, 0x50);
}
