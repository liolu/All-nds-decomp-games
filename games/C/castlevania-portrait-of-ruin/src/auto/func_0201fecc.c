/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02010788();  /* extern */
extern M2C_UNK data_ov006_022b36e8;

void func_0201fecc(void *arg0) {
    func_02010788(arg0, &data_ov006_022b36e8, 8);
    M2C_FIELD(arg0, s16 *, 0x86) = 0x4A;
    M2C_FIELD(arg0, s16 *, 0x88) = (s16) M2C_FIELD(arg0, s16 *, 0x86);
}
