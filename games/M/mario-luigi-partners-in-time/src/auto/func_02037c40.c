/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0203582c();                                /* extern */
extern s32 data_02062c70;
extern s32 data_02062c74;

void func_02037c40(void) {
    s32 temp_r0;

    temp_r0       = func_0203582c();
    data_02062c74 = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 0x0:
            return;
        case 0x40:
            data_02062c70 = 0x06894000;
            return;
        case 0x20:
            data_02062c70 = 0x06890000;
            return;
    }
}
