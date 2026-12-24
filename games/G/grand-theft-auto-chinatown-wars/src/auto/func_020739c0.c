/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                      /* extern */
M2C_UNK func_02073e88();                      /* extern */
extern M2C_UNK data_02160368;

void *func_020739c0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02160368;
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        do {
            func_02073e88(arg0);
        } while (M2C_FIELD(arg0, s32 *, 0xC) != 0);
    }
    func_02001870(arg0);
    return arg0;
}
