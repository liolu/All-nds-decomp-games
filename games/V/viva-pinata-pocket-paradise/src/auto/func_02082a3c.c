/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02082bcc();                            /* extern */
extern u8 data_027e1314;
extern s32 data_027e131c;

void func_02082a3c(void) {
    if ((data_027e1314 != 0) && (data_027e131c != 0)) {
        func_02082bcc();
    }
    data_027e131c = 0;
}
