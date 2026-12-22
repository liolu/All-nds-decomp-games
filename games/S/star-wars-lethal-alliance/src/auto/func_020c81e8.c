/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02003d30();   /* extern */
M2C_UNK func_020c823c();           /* extern */
extern M2C_UNK data_020e5290;
extern M2C_UNK data_020e5294;
extern s32 data_020ec344;

void *func_020c81e8(void *arg0) {
    M2C_UNK sp0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e5290;
    func_02003d30(&sp0, &data_020e5294, data_020ec344);
    func_020c823c(arg0 + 4, &sp0);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    return arg0;
}
