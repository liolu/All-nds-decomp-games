#include "m2c.h"

extern M2C_UNK data_02108c50;

typedef struct {
    u32 _p : 10;
    u32 f : 1;
} BF_u32_10_1;
typedef struct {
    u32 _p : 11;
    u32 f : 1;
} BF_u32_11_1;

u32 func_02083238(void) {
    u32 var_r0;

    var_r0 = 1;
    if ((((BF_u32_11_1 *) ((s8 *) (&data_02108c50) + (0x30C)))->f) != 0) {
        var_r0 = ((BF_u32_10_1 *) ((s8 *) (&data_02108c50) + (0x30C)))->f;
    }
    return var_r0;
}
