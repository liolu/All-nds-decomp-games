/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020cae98();                            /* extern */
extern M2C_UNK data_ov001_0221e620;

void *func_020cbfcc(void *arg0) {
    func_020cae98();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov001_0221e620;
    M2C_FIELD(arg0, s32 *, 0x108)  = 0;
    return arg0;
}
