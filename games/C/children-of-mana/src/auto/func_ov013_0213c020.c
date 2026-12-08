/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_ov013_021448f8();                            /* extern */
extern M2C_UNK data_ov013_021493e8;

void *func_ov013_0213c020(void *arg0) {
    func_ov013_021448f8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov013_021493e8;
    M2C_FIELD(arg0, s32 *, 0x1BC)  = 0;
    return arg0;
}
