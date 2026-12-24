/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02001e80(M2C_UNK);                     /* extern */
M2C_UNK func_0209c628();                            /* extern */
M2C_UNK func_0209c66c();                            /* extern */
M2C_UNK func_0209c6b8();                            /* extern */
M2C_UNK func_0209c748();                            /* extern */
M2C_UNK func_0209cabc();                            /* extern */
extern M2C_UNK data_020d9384;

void func_0209cc34(void) {
    if (M2C_FIELD(&data_020d9384, u8 *, 0x67) != 7) {
        func_0209c748();
        func_0209c66c();
        func_0209cabc();
        func_0209c628();
        func_02001e80(0);
        return;
    }
    func_0209c6b8();
    func_02001e80(2);
}
