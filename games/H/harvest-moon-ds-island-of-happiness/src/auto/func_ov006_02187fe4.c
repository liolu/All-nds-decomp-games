#include "m2c.h"

M2C_UNK func_ov006_02188c7c();                /* extern */
extern void *data_ov006_0219505c;

void func_ov006_02187fe4(void *arg0) {
    data_ov006_0219505c = arg0;
    func_ov006_02188c7c(arg0 + 0x1B160);
    M2C_FIELD(data_ov006_0219505c, s32 *, 0x1B140) = 0;
    M2C_FIELD(data_ov006_0219505c, s32 *, 0x1B144) = 0;
}
