/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02045eb0(); /* extern */
M2C_UNK func_02046044();                     /* extern */
M2C_UNK func_0205948c();                         /* extern */
extern u8 data_020b7724;

void func_02059518(void *arg0) {
    s32 temp_r4;

    if (arg0 == NULL) {
        func_02046044(0);
        func_02045eb0(0x30, data_020b7724, 0, 0xE, -1, 0xFF, 0xFF, 0);
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r4 == 0) {
        func_02046044(0);
        func_02045eb0(0x30, data_020b7724, 0, 0xF, -1, 0xFF, 0xFF, 0);
    }
    func_0205948c(temp_r4);
}
