#include "m2c.h"

void *func_0201e334();                            /* extern */
M2C_UNK func_02086ae0();                            /* extern */
M2C_UNK func_02087258();                            /* extern */
extern void *data_0215de24;
extern u8 data_02165068;

void func_02086aa0(void) {
    void *temp_r0;

    temp_r0                               = func_0201e334(data_02165068);
    data_0215de24                         = temp_r0;
    M2C_FIELD(temp_r0, s16 *, 0x58)       = 0x65;
    M2C_FIELD(data_0215de24, s16 *, 0x56) = 0;
    func_02086ae0();
    func_02087258();
}
