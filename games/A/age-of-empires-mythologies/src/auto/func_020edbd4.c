/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ed81c();                            /* extern */
M2C_UNK func_02115554();            /* extern */
extern void *data_02160798;

void func_020edbd4(void *arg0) {
    data_02160798 = arg0;
    func_02115554(arg0, 0, 0x614);
    M2C_FIELD(data_02160798, s16 *, 0x610) = 0x5B9;
    func_020ed81c();
}
