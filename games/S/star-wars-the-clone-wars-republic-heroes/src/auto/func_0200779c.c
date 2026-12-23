/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020077c0();                 /* extern */
s32 *func_0208860c();                            /* extern */
extern s32 data_020c5ebc;

void func_0200779c(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x2A) = 0;
    func_020077c0(arg0, *func_0208860c(data_020c5ebc));
}
