/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s8 func_0200702c();                 /* extern */
s8 func_0200705c();                 /* extern */
s32 func_020110fc();                         /* extern */
M2C_UNK func_020111f0();            /* extern */
s32 func_0201193c();                                /* extern */
extern void *data_0208ac20;

s32 func_02010db4(void) {
    M2C_FIELD(data_0208ac20, s8 *, 0x36828) = func_0200705c(0, 0);
    M2C_FIELD(data_0208ac20, s8 *, 0x36829) = func_0200702c(0, 0);
    if (func_020110fc(3) == 0) {
        return 0;
    }
    func_020111f0(1, 1);
    return func_0201193c();
}
