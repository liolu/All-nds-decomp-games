/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200e8a4();             /* extern */
M2C_UNK func_0200e8ec();                      /* extern */
M2C_UNK func_02012cbc();                      /* extern */
s32 func_020217c8(); /* extern */
M2C_UNK func_ov000_021dca34();           /* extern */
extern s32 data_0213d774;
extern M2C_UNK data_ov007_022c059c;
extern M2C_UNK data_ov007_022c9928;
extern M2C_UNK func_02085d68;

void func_02085cc4(void *arg0) {
    func_ov000_021dca34(M2C_FIELD(arg0, u8 *, 0x132), 2);
    if (func_020217c8(arg0, data_0213d774, &data_ov007_022c9928, &data_ov007_022c059c) == 0) {
        func_02012cbc(arg0);
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_02085d68;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0xB0000;
    if (M2C_FIELD(arg0, u16 *, 0x13C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = 0x4780;
    } else {
        M2C_FIELD(arg0, s32 *, 0x38) = 0x4500;
    }
    func_0200e8ec(arg0);
    func_0200e8a4(arg0, 0);
}
