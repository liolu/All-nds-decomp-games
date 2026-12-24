/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

void func_020a1714(void *arg0) {
    if (M2C_FIELD(arg0, void **, 0x6944) == NULL) {
        M2C_FIELD(arg0, void **, 0x6944) = (void *) M2C_FIELD(arg0, void **, 0x43C);
        M2C_FIELD(arg0, void **, 0x43C)  = (void *) (arg0 + 0x6AB0);
    }
}
