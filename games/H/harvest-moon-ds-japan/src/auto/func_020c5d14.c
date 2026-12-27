/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213ede4();                    /* extern */
extern s32 data_021c992c;
extern s32 data_021c9930;

void func_020c5d14(s32 arg0) {
    if ((u32) (data_021c992c + 1) <= 1U) {
        return;
    }
    func_0213ede4(data_021c9930, arg0);
    data_021c992c = arg0;
}
