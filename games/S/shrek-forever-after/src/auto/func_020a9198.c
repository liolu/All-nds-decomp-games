/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020a2f50();                    /* extern */
extern s32 data_02146928;

void func_020a9198(void *arg0, s32 *arg1) {
    s32 temp_r2;

    temp_r2 = *arg1;
    switch (temp_r2) {                              /* irregular */
        case 0x42614964:
            M2C_FIELD(arg0, s32 *, 8) = 0x42614964;
            return;
        case 0x496E6974:
            M2C_FIELD(arg0, s8 *, 0x10) = 1;
            func_020a2f50(data_02146928, 0);
            return;
    }
}
