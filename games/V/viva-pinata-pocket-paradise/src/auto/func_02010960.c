/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020108b8();                         /* extern */
M2C_UNK func_0201091c();                            /* extern */
M2C_UNK func_0203dac8();                         /* extern */
M2C_UNK func_0203dad4();                            /* extern */
extern M2C_UNK data_020bb5e8;
extern s32 data_020c2e34;

void func_02010960(void) {
    if (data_020c2e34 == 0x14) {
        if (M2C_FIELD(&data_020bb5e8, s32 *, 4) == 2) {
            func_0201091c();
            func_020108b8(0x35C3);
            M2C_FIELD(&data_020bb5e8, s32 *, 4) = 3;
            return;
        }
        func_0203dac8(0x14);
        return;
    }
    func_0203dad4();
}
