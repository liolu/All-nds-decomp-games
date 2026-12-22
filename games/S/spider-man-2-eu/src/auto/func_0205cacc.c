/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0205ad8c();  /* extern */
s32 func_0205b0e4();                                /* extern */
M2C_UNK func_0205b110();                         /* extern */
M2C_UNK func_0205b1a0();                     /* extern */
M2C_UNK func_0205ca9c();                      /* extern */

void func_0205cacc(void *arg0) {
    s32 temp_r4;

    func_0205ad8c(M2C_FIELD(arg0, s32 *, 0x2C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x28), 0);
    temp_r4 = func_0205b0e4();
    func_0205b1a0(1);
    func_0205b110(temp_r4);
    func_0205ca9c(arg0);
}
