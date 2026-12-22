/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02058678();                            /* extern */
M2C_UNK func_020947e0();                            /* extern */
M2C_UNK func_020949e0();                         /* extern */

void func_0205ab08(void *arg0) {
    func_020949e0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20), s32 *, 4));
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x1C) == 0) {
        return;
    }
    func_02058678();
    func_020947e0();
}
