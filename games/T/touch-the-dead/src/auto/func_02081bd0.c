/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02080d70();                         /* extern */
M2C_UNK func_02080db8();                         /* extern */
M2C_UNK func_02080dc8();                         /* extern */
M2C_UNK func_020812e8();                         /* extern */
M2C_UNK func_02081c78();                            /* extern */
extern s32 data_020ce228;
extern s32 data_020ce238;

void func_02081bd0(void *arg0) {
    func_02080db8(M2C_FIELD(arg0, u16 *, 2));
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02080d70(1);
    } else {
        func_02080d70(6);
    }
    if ((u32) (data_020ce228 - 1) <= 1U) {
        func_02081c78();
        return;
    }
    func_02080d70(6);
    func_02080dc8(2);
    func_02080db8(0U);
    func_020812e8(data_020ce238);
}
