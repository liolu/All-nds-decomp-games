#include "m2c.h"
extern u8 sGt2Connections[];
void *DWCi_GetGT2ConnectionByIdx(s32 index) {
    return sGt2Connections + (index * 4);
}
