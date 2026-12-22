/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020013ac();                         /* extern */
extern u16 data_020e9024;
extern s32 data_020e9028;
extern s32 data_020e902c;
extern M2C_UNK data_020e9030;

void func_02002b98(void) {
    if (data_020e9024 == 0) {
        data_020e9024                       = 1;
        M2C_FIELD(&data_020e9030, s32 *, 0) = 0;
        M2C_FIELD(&data_020e9030, s32 *, 4) = 0;
        func_020013ac(4);
        data_020e902c = 0;
        data_020e9028 = 0;
    }
}
