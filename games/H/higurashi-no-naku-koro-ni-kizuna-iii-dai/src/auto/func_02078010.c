#include "m2c.h"

M2C_UNK func_02028010();                            /* extern */
M2C_UNK func_0207b738();                     /* extern */
M2C_UNK func_02080db4();                            /* extern */
M2C_UNK func_0208a1f0();                            /* extern */
M2C_UNK func_020bd614();                         /* extern */
extern void *data_020ef5d4;

void func_02078010(void) {
    func_020bd614(M2C_FIELD(data_020ef5d4, s32 *, 0x14));
    func_0208a1f0();
    func_02028010();
    func_0207b738(0);
    func_02080db4();
}
