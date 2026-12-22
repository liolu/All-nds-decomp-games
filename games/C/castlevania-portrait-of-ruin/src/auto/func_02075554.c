/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                      /* extern */
s32 func_0201da80();                 /* extern */
s32 func_020217c8(); /* extern */
s32 func_0203fbb0();                         /* extern */
M2C_UNK func_ov000_021d7e80();     /* extern */
M2C_UNK func_ov000_021dca34();           /* extern */
extern M2C_UNK data_020f4e50;
extern s32 data_0213d7b4;
extern M2C_UNK data_ov007_022bfa64;
extern M2C_UNK data_ov007_022c979c;
extern M2C_UNK func_02075628;

void func_02075554(void *arg0) {
    if (func_0201da80(arg0, 0x10) == 0) {
        func_02012cbc(arg0);
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x158), s32 *, 4) = 0;
    func_ov000_021dca34(M2C_FIELD(arg0, u8 *, 0x132), 2);
    if (func_020217c8(arg0, data_0213d7b4, &data_ov007_022c979c, &data_ov007_022bfa64) == 0) {
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_02075628;
    M2C_FIELD(arg0, s32 *, 0x74)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0x5500;
    func_ov000_021d7e80(arg0, &data_020f4e50);
    if (M2C_FIELD(arg0, u16 *, 0x13C) != 0) {
        M2C_FIELD(arg0, s16 *, 0x84) = 2;
    } else if (func_0203fbb0(8) != 0) {
        M2C_FIELD(arg0, s16 *, 0x84) = 1;
    } else {
        M2C_FIELD(arg0, s16 *, 0x84) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0xD) = 0;
}
