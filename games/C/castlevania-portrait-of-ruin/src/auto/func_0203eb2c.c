/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                      /* extern */
M2C_UNK func_02050544();                         /* extern */
extern void *data_020ca580;

void func_0203eb2c(void *arg0) {
    if (M2C_FIELD(data_020ca580, u8 *, 0x1C) == 1) {
        return;
    }
    func_02050544(M2C_FIELD(arg0, s16 *, 0x18));
    func_02012cbc(arg0);
}
