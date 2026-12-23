/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02004bd0();                         /* extern */
M2C_UNK func_0200e9c0();                     /* extern */
M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_0204f91c();                      /* extern */
extern M2C_UNK data_ov006_020efc78;

void *func_ov006_020ed1e4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov006_020efc78;
    func_0200e9c0(0);
    func_02004bd0((u16) M2C_FIELD(arg0, s32 *, 0x30));
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}
