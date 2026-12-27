#include "m2c.h"
extern u16 data_02163ba8[];
s32 func_020a4564(void) {
    return (data_02163ba8[1] << 16) | data_02163ba8[0];
}
