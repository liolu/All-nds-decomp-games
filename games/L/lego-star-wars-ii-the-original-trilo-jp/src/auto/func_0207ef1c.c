/* compiler: 2.0/base */
#include "m2c.h"

void *func_0206658c();              /* extern */
M2C_UNK func_02066ae4();                    /* extern */
extern M2C_UNK data_02109840;

s32 func_0207ef1c(void *arg0) {
    void *temp_r0;

    temp_r0 = func_0206658c(M2C_FIELD(M2C_FIELD(&data_02109840, void **, 0x6C), void **, 0x38C), M2C_FIELD(arg0, s32 *, 4),
                            M2C_FIELD(arg0, s32 *, 8));
    if ((temp_r0 != NULL) && ((s32) M2C_FIELD(temp_r0, s16 *, 0x6BA) <= (s32) M2C_FIELD(arg0, u16 *, 0xC))) {
        func_02066ae4(M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_02109840, void **, 0x6C), void **, 0x38C), s32 *, 4) + 0x28,
                      M2C_FIELD(arg0, u16 *, 0xE));
        return 1;
    }
    return 0;
}
