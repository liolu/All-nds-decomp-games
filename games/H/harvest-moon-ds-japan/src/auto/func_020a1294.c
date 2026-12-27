#include "m2c.h"
extern u16 data_0215c158[];
s32 func_020a1294(void) {
    return (data_0215c158[1] << 16) | data_0215c158[0];
}
