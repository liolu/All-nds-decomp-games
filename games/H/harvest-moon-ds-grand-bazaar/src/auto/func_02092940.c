#include "m2c.h"

M2C_UNK func_02011a28();                     /* extern */
void *func_0201e334();                            /* extern */
extern void *data_0215de24;
extern u8 data_02165068;
extern s8 data_0227219e;
extern s8 data_0227219f;

void func_02092940(s8 arg0) {
    void *temp_r0;

    temp_r0       = func_0201e334(data_02165068);
    data_0215de24 = temp_r0;
    if (M2C_FIELD(temp_r0, u16 *, 0x58) == 0x53) {
        M2C_FIELD(temp_r0, u16 *, 0x58) = 1U;
    }
    data_0227219e                         = (s8) M2C_FIELD(data_0215de24, u16 *, 0x58);
    M2C_FIELD(data_0215de24, u16 *, 0x58) = 0x69U;
    data_0227219f                         = arg0;
    func_02011a28(0x6A);
}
