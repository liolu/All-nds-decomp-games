/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202f210();                   /* extern */
M2C_UNK func_020b4ae4();                    /* extern */
s32 func_020b51e8();                             /* extern */
extern M2C_UNK data_020fadb4;
extern s32 data_0210b8d0;

s32 func_020b47a4(void) {
    func_0202f210(&data_020fadb4);
    func_020b4ae4(data_0210b8d0, 3);
    if (func_020b51e8(data_0210b8d0) != 0) {
        func_020b4ae4(data_0210b8d0, 0);
        return 1;
    }
    func_020b4ae4(data_0210b8d0, 9);
    return 0;
}
