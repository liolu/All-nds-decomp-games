/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02045eb0(); /* extern */
M2C_UNK func_02046044();                     /* extern */
M2C_UNK func_02046344();                         /* extern */
M2C_UNK func_020464e8(); /* extern */
M2C_UNK func_02058d18();                         /* extern */
extern u8 data_020b7724;
extern M2C_UNK data_020b78f0;

void func_02058f5c(void *arg0) {
    if (arg0 == NULL) {
        func_02046044(0);
        func_02045eb0(0x30, data_020b7724, 0, 0xE, -1, 0xFF, 0xFF, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        func_02046044(0);
        func_02045eb0(0x30, data_020b7724, 0, 0xF, -1, 0xFF, 0xFF, 0);
    }
    func_02058d18(M2C_FIELD(arg0, s32 *, 0x28));
    func_020464e8(M2C_FIELD(arg0, s32 *, 0x28), 2, &data_020b78f0, 0x97, 0);
    func_02046344(M2C_FIELD(arg0, s32 *, 0x28));
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
}
