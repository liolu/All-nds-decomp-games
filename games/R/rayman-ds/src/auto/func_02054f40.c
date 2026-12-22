/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02045eb0(); /* extern */
M2C_UNK func_02046044();                     /* extern */
M2C_UNK func_02046344();                         /* extern */
M2C_UNK func_020464e8(); /* extern */
M2C_UNK func_0204840c();                         /* extern */
M2C_UNK func_02054b20();                         /* extern */
M2C_UNK func_0205cd64();              /* extern */
extern u8 data_020b7724;
extern M2C_UNK data_020b7870;

void func_02054f40(s32 *arg0) {
    if (arg0 == NULL) {
        func_02046044(0);
        func_02045eb0(0x30, data_020b7724, 0, 0xE, -1, 0xFF, 0xFF, 0);
    }
    if (*arg0 == 0) {
        func_02046044(0);
        func_02045eb0(0x30, data_020b7724, 0, 0xF, -1, 0xFF, 0xFF, 0);
    }
    func_02054b20(*arg0);
    func_0205cd64(0, arg0);
    func_0204840c(*arg0 + 0xBC);
    func_020464e8(*arg0, 2, &data_020b7870, 0xBB, 0);
    func_02046344(*arg0);
    *arg0 = 0;
}
