/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200c884(M2C_UNK);                 /* extern */
M2C_UNK func_0200c854(M2C_UNK);                         /* extern */

void func_ov123_020cad94(void **arg0, void *arg1) {
    s32 hunt_t;
    hunt_t                       = func_0200c884(1);
    M2C_FIELD(*arg0, void **, 4) = arg1;
    M2C_FIELD(arg1, void **, 0)  = (void *) *arg0;
    M2C_FIELD(arg1, void ***, 4) = arg0;
    *arg0                        = arg1;
    func_0200c854(hunt_t);
}
