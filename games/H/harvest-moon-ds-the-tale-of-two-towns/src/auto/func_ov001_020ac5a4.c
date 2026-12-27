/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b8f8();                                /* extern */
s32 func_02010290();                                /* extern */
s32 func_02010eb4();                                /* extern */
s32 func_02012a58();                                /* extern */
s32 func_ov001_020a0fac();                          /* extern */
s32 func_ov001_020ad6e0();                          /* extern */
M2C_UNK func_ov001_02130b54();               /* extern */
s32 func_ov001_02131d84();                          /* extern */
M2C_UNK func_ov001_02136700(); /* extern */
M2C_UNK func_ov001_02137388();               /* extern */
extern u8 data_0205a7ad;
extern u16 data_0205a7b8;
extern M2C_UNK data_ov001_0215c3d8;
extern void *data_ov001_02171714;
extern M2C_UNK func_020116e8;

void func_ov001_020ac5a4(void) {
    if (func_0200b8f8() == 0) {
        return;
    }
    if ((data_0205a7ad == 2) && ((func_ov001_020a0fac() != 0) || (data_0205a7b8 & 2))) {
        func_ov001_02130b54(0x66);
        M2C_FIELD(&data_ov001_0215c3d8, M2C_UNK(**)(), 0x1C)();
        return;
    }
    if (func_ov001_02131d84() != 0) {
        M2C_FIELD(data_ov001_02171714, s32 *, 0x6C) = 1;
        return;
    }
    if ((func_ov001_020ad6e0() == 0) && (data_0205a7ad == 2)) {
        func_ov001_02136700(func_02012a58(), 0x40, &func_020116e8);
    }
    if (data_0205a7ad == 1) {
        if (func_02010290() == 0) {
            return;
        }
        M2C_FIELD(&data_ov001_0215c3d8, M2C_UNK(**)(), 8)();
        return;
    }
    if (func_02010eb4() == 0) {
        return;
    }
    func_ov001_02137388(1);
    M2C_FIELD(&data_ov001_0215c3d8, M2C_UNK(**)(), 8)();
}
