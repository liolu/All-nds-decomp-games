/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02006b8c();           /* extern */
M2C_UNK func_02045eb0(); /* extern */
M2C_UNK func_02046044();                     /* extern */
M2C_UNK func_0208d66c();             /* extern */
s32 func_0208e194();                    /* extern */
extern u8 data_020b7724;
extern u8 data_020c1fc8;

s32 func_020463cc(s32 arg0) {
    s32 temp_r0;

    if (arg0 == 0) {
        func_02046044(0);
        func_02045eb0(0x30, data_020b7724, 0, 6, -1, 0xFF, 0xFF, 0);
    }
    if ((u32) data_020c1fc8 > 1U) {
        func_02046044(0);
        func_02045eb0(0x30, data_020b7724, 0, 5, -1, 0xFF, 0xFF, 0);
    }
    func_0208d66c(data_020b7724, data_020c1fc8, 0);
    temp_r0 = func_0208e194(arg0, 0);
    if (temp_r0 == 0) {
        func_02046044(0);
        func_02045eb0(0x30, data_020b7724, 0, 7, -1, 0xFF, 0xFF, 0);
    }
    func_02006b8c(temp_r0, 0, arg0);
    return temp_r0;
}
