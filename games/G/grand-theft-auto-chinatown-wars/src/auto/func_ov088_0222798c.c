/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c0524();                       /* extern */
M2C_UNK func_ov088_022268ac();              /* extern */
M2C_UNK func_ov088_022279d0();              /* extern */
M2C_UNK func_ov088_02227be0();                   /* extern */
M2C_UNK func_ov088_02227c6c();                   /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov088_0222798c(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_ov088_022279d0(arg0 + 0x20F8, func_020c0524(&data_021ebfe9));
            func_ov088_02227be0(arg0 + 0x20F8);
            return;
        case 1:
            func_ov088_022268ac(arg0 + 0x20F8, 1);
            func_ov088_02227c6c(arg0 + 0x20F8);
            return;
    }
}
