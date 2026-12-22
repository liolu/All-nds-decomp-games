/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0201a6b8(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    void *temp_r3;
    void *temp_r3_2;

    temp_r3                      = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(temp_r3, s32 *, 0) = (s32) (M2C_FIELD(temp_r3, s32 *, 0) + M2C_FIELD(arg0, s32 *, 0x14));
    temp_r3_2                    = M2C_FIELD(arg0, void **, 0xC);
    temp_r2                      = M2C_FIELD(temp_r3_2, s32 *, 0);
    if (temp_r2 >= (s32) (M2C_FIELD(M2C_FIELD(temp_r3_2, void **, 8), u16 *, 4) << 0xC)) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
        switch (temp_r1) {                          /* irregular */
            case 1:
                M2C_FIELD(temp_r3_2, s32 *, 0) = (s32) (temp_r2 - M2C_FIELD(arg0, s32 *, 0x14));
                break;
            case 0:
                M2C_FIELD(temp_r3_2, s32 *, 0) = 0;
                break;
        }
    }
    return 0;
}
