/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02010788();      /* extern */
extern M2C_UNK data_ov006_022b36e8;

void func_0201ddec(void *arg0, s32 arg1) {
    func_02010788(arg0, &data_ov006_022b36e8, arg1 + 0x28);
    M2C_FIELD(arg0, s16 *, 0x86) = 0x100;
    M2C_FIELD(arg0, s16 *, 0x88) = (s16) M2C_FIELD(arg0, s16 *, 0x86);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
}
