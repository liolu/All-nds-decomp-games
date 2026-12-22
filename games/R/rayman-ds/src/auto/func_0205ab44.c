/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020584ec();                             /* extern */
s32 func_02058500();                             /* extern */
s32 func_02058678();                             /* extern */
M2C_UNK func_02094718();                /* extern */
M2C_UNK func_020947e0();                            /* extern */
M2C_UNK func_020a3a90();                 /* extern */

void func_0205ab44(M2C_UNK arg0, void *arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x1C);
    if (func_02058500(temp_r4) != 0) {
        func_020a3a90(arg1, func_020584ec(temp_r4));
        return;
    }
    func_02058678(temp_r4);
    func_020947e0();
    func_02094718(arg0, func_02058678(temp_r4));
}
