/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02082bcc();                            /* extern */
extern s32 data_020afa34;
extern s32 data_020c31cc;

void func_02034314(void) {
    if (data_020c31cc != 0) {
        func_02082bcc();
        data_020c31cc = 0;
    }
    data_020afa34 = 7;
}
