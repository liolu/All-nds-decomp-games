/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02003d30(); /* extern */
M2C_UNK func_0207d964();                      /* extern */
M2C_UNK func_0207d9cc();           /* extern */
extern M2C_UNK data_020e18a8;
extern M2C_UNK data_020e18e0;

void *func_0207d9f4(void *arg0, s16 arg1) {
    M2C_UNK sp0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e18a8;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 1;
    M2C_FIELD(arg0, s32 *, 0xC)    = 5;
    M2C_FIELD(arg0, s16 *, 0x10)   = arg1;
    func_0207d964(arg0 + 0x14);
    func_02003d30(&sp0, &data_020e18e0, 0);
    func_0207d9cc(arg0 + 0x34, &sp0);
    return arg0;
}
