/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200cc6c(M2C_UNK);                 /* extern */
M2C_UNK func_0200ccb4(M2C_UNK);                         /* extern */

void func_ov123_020c6968(void **arg0, void *arg1) {
    s32 hunt_t;
    hunt_t                       = func_0200cc6c(1);
    M2C_FIELD(*arg0, void **, 4) = arg1;
    M2C_FIELD(arg1, void **, 0)  = (void *) *arg0;
    M2C_FIELD(arg1, void ***, 4) = arg0;
    *arg0                        = arg1;
    func_0200ccb4(hunt_t);
}
