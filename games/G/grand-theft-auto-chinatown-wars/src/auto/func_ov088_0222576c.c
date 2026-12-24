/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov088_022257e0();              /* extern */
s32 func_ov088_02225828();                  /* extern */

void func_ov088_0222576c(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_ov088_022257e0(func_ov088_02225828(arg0 + 0x1C, 0), 0);
            func_ov088_022257e0(func_ov088_02225828(arg0 + 0x1C, 1), 0);
            return;
        case 3:
            func_ov088_022257e0(func_ov088_02225828(arg0 + 0x1C, 4), 0);
            func_ov088_022257e0(func_ov088_02225828(arg0 + 0x1C, 5), 0);
            return;
        case 4:
            func_ov088_022257e0(func_ov088_02225828(arg0 + 0x1C, 6), 0);
            func_ov088_022257e0(func_ov088_02225828(arg0 + 0x1C, 7), 0);
            return;
    }
}
