#include "m2c.h"

M2C_UNK func_02069378(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020694cc(void *);                      /* extern */
M2C_UNK func_0206ad34(void *);                      /* extern */
extern u8 data_020dd96c;

void *func_0208b458(void *arg0) {
    func_02069378(arg0, 0, 0);
    func_02069378(arg0, 1, 0);
    data_020dd96c = M2C_FIELD(arg0, u8 *, 0x6CC);
    func_0206ad34(arg0 + 0x290);
    func_020694cc(arg0);
    return arg0;
}
