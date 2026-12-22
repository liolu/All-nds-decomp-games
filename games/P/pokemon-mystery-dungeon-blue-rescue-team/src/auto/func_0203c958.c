/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0203c528();                            /* extern */
M2C_UNK func_0203c68c();                            /* extern */
extern void *data_020e0580;

void func_0203c958(s32 arg0) {
    M2C_FIELD(data_020e0580, s32 *, 0x10) = arg0;
    func_0203c68c();
    func_0203c528();
}
