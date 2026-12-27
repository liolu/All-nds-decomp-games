/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214cfdc();                            /* extern */
extern s16 data_022efc68;

void func_02153fa4(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_022efc68 = 1;
        return;
    }
    func_0214cfdc();
}
