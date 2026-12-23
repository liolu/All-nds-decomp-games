/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02080d70();                         /* extern */
u16 func_0208f098();                                /* extern */
u16 func_0208f0dc();                                /* extern */
s32 func_0208f7e4(); /* extern */
extern u16 data_020ce222;
extern u16 data_020ce224;
extern M2C_UNK data_020ce840;
extern M2C_UNK data_020cea60;
extern M2C_UNK func_020823cc;

void func_02082440(void) {
    data_020ce222 = func_0208f0dc();
    data_020ce224 = func_0208f098();
    if (func_0208f7e4(&func_020823cc, &data_020cea60, data_020ce222, &data_020ce840, (s32) data_020ce224, 1) == 2) {
        func_02080d70(3);
        return;
    }
    func_02080d70(1);
}
