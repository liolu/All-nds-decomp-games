/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1454();                         /* extern */
M2C_UNK func_020a1478();                         /* extern */
M2C_UNK func_020a14b0();                         /* extern */
M2C_UNK func_020bb564();              /* extern */
M2C_UNK func_020bb56c();        /* extern */
s32 func_020c1094();                       /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec044;

void func_ov000_022107e8(s32 arg0, s32 arg1) {
    M2C_UNK sp0;

    if (func_020c1094(&data_021ebfe9) == 0) {
        if (arg1 != 0) {
            func_020bb56c(&sp0, &data_021ec044);
            func_020bb564(arg0 + 0x27D8, &sp0);
            func_020a1478(arg0 + 0x27D8);
            return;
        }
        func_020a1454(arg0 + 0x27D8);
        func_020a14b0(arg0 + 0x27D8);
    }
}
