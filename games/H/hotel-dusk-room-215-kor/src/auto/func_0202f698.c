#include "m2c.h"

M2C_UNK func_02030a84();                         /* extern */
M2C_UNK func_020bf6f4();                            /* extern */
M2C_UNK func_020bf4bc();                     /* extern */
M2C_UNK func_020bf0c8();                     /* extern */
M2C_UNK func_020c3260();  /* extern */
extern s32 data_020fdb14;

void func_0202f698(s32 arg0) {
    func_020bf6f4();
    func_020bf4bc(2);
    if (data_020fdb14 != 0) {
        func_020c3260(0, data_020fdb14, 0x06820000, 0x8000);
    }
    func_020bf0c8(3);
    func_02030a84(arg0 + 4);
}
