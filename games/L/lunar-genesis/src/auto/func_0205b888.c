/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200a400(s32);                         /* extern */
M2C_UNK func_0200a440(void *);                      /* extern */
extern M2C_UNK data_020a7310;

void *func_0205b888(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a7310;
    func_0200a400(M2C_FIELD(arg0, s32 *, 8));
    func_0200a440(arg0);
    return arg0;
}
