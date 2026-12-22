/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02015ee0();                            /* extern */
extern M2C_UNK data_02126d74;
extern s32 data_02160248;

void *func_020366dc(void *arg0) {
    func_02015ee0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02126d74;
    M2C_FIELD(arg0, s32 *, 0x38)   = (s32) data_02160248;
    data_02160248 += 1;
    return arg0;
}
