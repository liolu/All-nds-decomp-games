/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c4720;
extern s32 data_027e00b4;

void func_0207030c(s32 arg0, void *arg1) {
    u8 temp_r1;

    if ((data_027e00b4 != 0) && (M2C_FIELD(&data_020c4720, s32 *, 8) == 5)) {
        temp_r1 = M2C_FIELD(arg1, u8 *, 1);
        switch (temp_r1) {                          /* irregular */
            case 0:
                M2C_FIELD(&data_020c4720, s32 *, 0xC) = 1;
                return;
            case 1:
                M2C_FIELD(&data_020c4720, s32 *, 0xC) = 2;
                return;
            case 2:
                M2C_FIELD(&data_020c4720, s32 *, 0xC) = 3;
                break;
        }
    }
}
