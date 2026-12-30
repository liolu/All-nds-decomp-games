#include "m2c.h"

M2C_UNK func_020310b8();                         /* extern */
M2C_UNK func_020bfac8();                            /* extern */
M2C_UNK func_020bfd14();                     /* extern */
M2C_UNK func_020bff68();                     /* extern */
M2C_UNK func_020c5928();  /* extern */
extern s32 data_02100bb4;

void func_0202fccc(s32 arg0) {
    func_020bfac8();
    func_020bfd14(2);
    if (data_02100bb4 != 0) {
        func_020c5928(0, data_02100bb4, 0x06820000, 0x8000);
    }
    func_020bff68(3);
    func_020310b8(arg0 + 4);
}
