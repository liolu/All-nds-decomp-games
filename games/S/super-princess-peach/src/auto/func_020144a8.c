/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02001660();                            /* extern */
M2C_UNK func_0200cbb4(void *);                      /* extern */
extern M2C_UNK data_0214a5b4;

void *func_020144a8(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214a5b4;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 4);
    if ((temp_r0 != 0) && (temp_r0 != 0)) {
        func_02001660();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    func_0200cbb4(arg0);
    return arg0;
}
