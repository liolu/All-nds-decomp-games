#include "m2c.h"
extern u8 sConnectionInfos[];
void *DWCi_GetConnectionInfoByIdx(s32 index) {
    return sConnectionInfos + (index * 8);
}
