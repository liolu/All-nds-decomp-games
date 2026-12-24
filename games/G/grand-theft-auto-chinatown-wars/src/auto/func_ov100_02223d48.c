/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_ov100_02223d78();                   /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov100_02223d48(s32 arg0) {
    func_020af454();
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_ov100_02223d78(arg0);
    func_02016c80(arg0 + 0x38);
    func_020a3b24(0, 0);
}
