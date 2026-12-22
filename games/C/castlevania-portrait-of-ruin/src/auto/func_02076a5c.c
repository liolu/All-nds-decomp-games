/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                      /* extern */
s32 func_0201da80();                 /* extern */
s32 func_020217c8(); /* extern */
M2C_UNK func_02076968();                      /* extern */
M2C_UNK func_ov000_021dca34();           /* extern */
extern s32 data_0213d794;
extern M2C_UNK data_ov007_022c0d34;
extern M2C_UNK data_ov007_022c9994;
extern M2C_UNK func_ov000_021db0a4;

void func_02076a5c(void *arg0) {
    func_ov000_021dca34(M2C_FIELD(arg0, u8 *, 0x132), 2);
    if (func_020217c8(arg0, data_0213d794, &data_ov007_022c9994, &data_ov007_022c0d34) == 0) {
        return;
    }
    if (func_0201da80(arg0, 0x140) == 0) {
        func_02012cbc(arg0);
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x158), s8 *, 0x13C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4)                          = &func_ov000_021db0a4;
    M2C_FIELD(arg0, s32 *, 0x38)                            = 0x4F00;
    func_02076968(arg0);
}
