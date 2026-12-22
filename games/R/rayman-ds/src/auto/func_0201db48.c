/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_0201b73c();                       /* extern */
M2C_UNK func_02045eb0(); /* extern */
M2C_UNK func_02046044();                     /* extern */
s32 func_02046188();                     /* extern */
extern u8 data_020b5b9c;
extern u8 data_020b8ea4;

void *func_0201db48(s32 arg0, M2C_UNK arg1) {
    void *temp_r4;
    void *temp_r5;

    temp_r4 = func_0201b73c(0xC);
    if (func_02046188(data_020b8ea4, 0) != 0) {
        func_02046044(0);
        func_02045eb0(0x42, data_020b5b9c, 0, 0xC, -1, 0xFF, 0xFF, 0);
    }
    M2C_FIELD(temp_r4, s32 *, 0) = arg0;
    M2C_FIELD(temp_r4, s32 *, 4) = 0;
    temp_r5                      = func_0201b73c(arg1);
    if (func_02046188(data_020b8ea4, 0) != 0) {
        func_02046044(0);
        func_02045eb0(0x42, data_020b5b9c, 0, 0xC, -1, 0xFF, 0xFF, 0);
    }
    M2C_FIELD(temp_r4, void **, 8) = temp_r5;
    return temp_r4;
}
