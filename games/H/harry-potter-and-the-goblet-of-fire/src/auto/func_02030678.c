/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02002228();              /* extern */
M2C_UNK func_02006344();         /* extern */
s32 func_0200c8e8(); /* extern */
extern s32 data_020f1ef4;
extern s32 data_020f1efc;
extern s32 data_020f1f00;
extern s32 data_020f1f04;
extern s32 data_020f1f08;
extern M2C_UNK data_020f20e0;
extern M2C_UNK func_02030ba4;

s32 func_02030678(s32 arg0, s32 arg1) {
    s32 temp_r0;

    data_020f1f08 = 0x200;
    data_020f1f04 = 0x40;
    data_020f1efc = arg0;
    data_020f1f00 = 3;
    if ((arg0 == 1) || (arg0 == 3) || (arg0 == 5)) {
        func_02006344(arg1, &data_020f20e0, 0xC4);
        func_02002228(&data_020f20e0, 0xC4);
        if ((u32) (data_020f1f00 - 4) <= 2U) {
            return 1;
        }
        data_020f1f00 = 3;
        temp_r0       = func_0200c8e8(&func_02030ba4, &data_020f20e0, 0, 1, 0);
        if (temp_r0 != 2) {
            if ((data_020f1f00 != 9) && (data_020f1f00 != 0xA)) {
                data_020f1ef4 = temp_r0;
            }
            return 0;
        }
        return 1;
    }
    return 0;
}
