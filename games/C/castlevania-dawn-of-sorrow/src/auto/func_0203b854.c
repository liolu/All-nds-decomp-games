/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02021fc0();                            /* extern */
M2C_UNK func_0203be9c();                     /* extern */
s32 func_0203c004();                                /* extern */
extern void *data_0208ac20;

void func_0203b854(void) {
    if ((func_0203c004() != 0) && (M2C_FIELD(data_0208ac20, u8 *, 0x36A76) == 0)) {
        func_0203be9c(1);
        return;
    }
    func_02021fc0();
}
