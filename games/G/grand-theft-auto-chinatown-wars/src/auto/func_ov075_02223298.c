/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_020aa438();                         /* extern */
s32 func_020aa570();                             /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov075_02223298(s32 arg0) {
    if (func_020aa570(arg0 + 0x24) != 0) {
        func_020aa438(arg0 + 0x24);
        func_020a80cc(&data_021ec7a8, 1);
    }
}
