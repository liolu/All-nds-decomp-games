#include "m2c.h"

s32 func_02047b4c();                        /* extern */
M2C_UNK func_ov002_02181764();           /* extern */
extern s32 data_02115210;

void func_ov002_02172e68(M2C_UNK arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_ov002_02181764(arg0, 0U);
            return;
        case 1:
            func_ov002_02181764(arg0, (u8) (func_02047b4c(data_02115210, 0x202) + 1));
            return;
    }
}
