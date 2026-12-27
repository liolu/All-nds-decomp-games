/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213cd14();                    /* extern */
extern s32 data_021c7d2c;
extern s32 data_021c7d30;

void func_020c4a14(s32 arg0) {
    if ((u32) (data_021c7d2c + 1) <= 1U) {
        return;
    }
    func_0213cd14(data_021c7d30, arg0);
    data_021c7d2c = arg0;
}
