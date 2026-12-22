/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s16 func_0201487c();                         /* extern */
s16 func_02014c80();                         /* extern */
M2C_UNK func_02021ee4(); /* extern */
extern void *data_0208ac20;
extern M2C_UNK data_ov004_022c3344;
extern M2C_UNK data_ov004_022cc950;
extern M2C_UNK func_02021cc8;
extern M2C_UNK func_02021e70;

void func_02021e74(void) {
    void *temp_r0;
    void *temp_r4;

    temp_r0                                       = data_0208ac20 + 0x379C0;
    M2C_FIELD(data_0208ac20, M2C_UNK **, 0x379C0) = &func_02021e70;
    M2C_FIELD(temp_r0, M2C_UNK **, 4)             = &func_02021cc8;
    temp_r4                                       = temp_r0 + 8;
    func_02021ee4(temp_r0, &data_ov004_022cc950, &data_ov004_022c3344);
    M2C_FIELD(temp_r4, s16 *, 4)    = func_02014c80(1);
    M2C_FIELD(temp_r4, s16 *, 0x54) = func_0201487c(1);
}
