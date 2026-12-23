/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200345c();                            /* extern */
M2C_UNK func_0200347c();                    /* extern */
M2C_UNK func_020034c0();                         /* extern */
M2C_UNK func_02003588();               /* extern */
M2C_UNK func_0200b90c();                    /* extern */
M2C_UNK func_02091d40();                         /* extern */
extern M2C_UNK data_0215daac;

void func_0208aaec(void) {
    func_0200345c();
    func_020034c0(1);
    func_0200347c(-0x10, 1);
    func_0200347c(0, 0);
    func_02003588(1, 0, 0);
    func_0200b90c(1, 1);
    func_02091d40(M2C_FIELD(&data_0215daac, s32 *, 8));
}
