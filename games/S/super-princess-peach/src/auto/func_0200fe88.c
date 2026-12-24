/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200cb74();                            /* extern */
M2C_UNK func_0200cbb4(void *);                      /* extern */
extern M2C_UNK data_0214a318;

void *func_0200fe88(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214a318;
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_0200cb74();
    }
    func_0200cbb4(arg0);
    return arg0;
}
