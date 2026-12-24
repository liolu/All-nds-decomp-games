/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a719c();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020c02d0();         /* extern */
M2C_UNK func_ov088_02226124();        /* extern */
M2C_UNK func_ov088_02226168();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02219fc8;

void func_ov088_022261b8(void *arg0) {
    func_020af454();
    func_020a719c(&data_021ec67c, 0);
    func_020a3b24(0, 0);
    if (M2C_FIELD(arg0, u8 *, 0x38) == 0) {
        func_ov088_02226168(arg0);
    } else {
        func_020a239c(func_020a1988(0), 0);
    }
    func_020c02d0(&data_021ebfe9, 0xB, 0);
    func_ov088_02226124(&data_ov000_02219fc8, 0);
    func_02016c80(arg0 + 0x64);
}
