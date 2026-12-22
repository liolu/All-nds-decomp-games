/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02045eb0(); /* extern */
M2C_UNK func_02046044();                     /* extern */
M2C_UNK func_0208d66c();             /* extern */
M2C_UNK func_0208e00c();                /* extern */
extern u8 data_020b9174;
extern u8 data_020e23a4;

void func_020a4350(s32 *arg0) {
    if (*arg0 == 0) {
        func_02045eb0(5, data_020b9174, 0, 9, -1, 0, 0, 0);
        func_02046044(0);
    }
    func_0208d66c(data_020b9174, data_020e23a4, 0);
    func_0208e00c(*arg0, 0);
    *arg0 = 0;
}
