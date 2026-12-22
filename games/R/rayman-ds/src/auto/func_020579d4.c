/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02045eb0(); /* extern */
M2C_UNK func_02046044();                     /* extern */
s32 func_02046fe8();                          /* extern */
M2C_UNK func_020577ac();  /* extern */
s32 func_020579a4();                                /* extern */
extern u8 data_020b7724;

void func_020579d4(void *arg0) {
    if (arg0 == NULL) {
        func_02046044(0);
        func_02045eb0(0x30, data_020b7724, 0, 0xE, -1, 0xFF, 0xFF, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_02046044(0);
        func_02045eb0(0x30, data_020b7724, 0, 0xD, -1, 0xFF, 0xFF, 0);
    }
    M2C_FIELD(arg0, s32 *, 8) = func_020579a4();
    func_020577ac(M2C_FIELD(arg0, s32 *, 8), 0, 0, func_02046fe8(arg0));
}
