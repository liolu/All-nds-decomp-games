/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02178a20;

typedef struct {
    u32 _p : 12;
    u32 f : 1;
} BF_u32_12_1;
typedef struct {
    u32 _p : 13;
    u32 f : 2;
} BF_u32_13_2;

s32 func_020ecc18(void *arg0) {

    if (M2C_FIELD(&data_02178a20, u8 *, 0xD) == 0) {
        if (((((BF_u32_12_1 *) ((s8 *) (arg0) + (0x3D0)))->f) != 0) &&
            ((((BF_u32_13_2 *) ((s8 *) (arg0) + (0x3D0)))->f) != 0)) {
            return 1;
        }
    }
    return 0;
}
