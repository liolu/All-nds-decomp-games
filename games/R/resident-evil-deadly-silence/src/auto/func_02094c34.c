/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u32 _p : 14;
    u32 f : 1;
} BF_u32_14_1;
typedef struct {
    u32 _p : 15;
    u32 f : 1;
} BF_u32_15_1;

s32 func_02094c34(void) {
    if (((((BF_u32_14_1 *) ((s8 *) (&data_0213bb18) + (0x1FC)))->f) != 0) ||
        ((((BF_u32_15_1 *) ((s8 *) (&data_0213bb18) + (0x1FC)))->f) != 0)) {
        return 1;
    }
    return 0;
}
