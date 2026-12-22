/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02045eb0(); /* extern */
M2C_UNK func_02046044();                     /* extern */
M2C_UNK func_0205b2b0();                         /* extern */
s32 func_0205b820();                                /* extern */
extern u8 data_020b7724;

void func_0205b894(void *arg0) {
    if (arg0 == NULL) {
        func_02046044(0);
        func_02045eb0(0x30, data_020b7724, 0, 0xE, -1, 0xFF, 0xFF, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02046044(0);
        func_02045eb0(0x30, data_020b7724, 0, 0xD, -1, 0xFF, 0xFF, 0);
    }
    M2C_FIELD(arg0, s32 *, 4) = func_0205b820();
    func_0205b2b0(M2C_FIELD(arg0, s32 *, 4));
}
