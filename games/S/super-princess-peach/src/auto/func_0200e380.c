/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200cb74();                            /* extern */
M2C_UNK func_0200cbb4(void *);                      /* extern */
M2C_UNK func_0200d028(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0200d070(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_0214a1b0;
extern M2C_UNK func_0200e080;
extern M2C_UNK func_0200e0c0;

void *func_0200e380(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214a1b0;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r0 != 0) {
        func_0200d028(temp_r0, 0x2C, 8, &func_0200e0c0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        func_0200cb74();
    }
    func_0200d070(arg0 + 4, 2, 0xC, &func_0200e080);
    func_0200cbb4(arg0);
    return arg0;
}
