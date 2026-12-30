/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
void *DWCi_GsMalloc(s32);
extern M2C_UNK data_ov123_020d5398;
extern M2C_UNK data_ov123_020d53f0;
extern M2C_UNK data_ov123_020d53f8;
extern M2C_UNK data_ov123_020d5404;

void *ArrayNew(s32 elemSize, s32 initialCapacity, s32 freeFn) {
    s32 capacity;
    s32 growBy;
    void *array;

    growBy = initialCapacity;
    array  = DWCi_GsMalloc(0x18);
    if (array == NULL) {
        __msl_assertion_failed(&data_ov123_020d53f0, &data_ov123_020d5398, 0, 0x52);
    }
    if (elemSize == 0) {
        __msl_assertion_failed(&data_ov123_020d53f8, &data_ov123_020d5398, 0, 0x53);
    }
    if (growBy == 0) {
        growBy = 8;
    }
    M2C_FIELD(array, s32 *, 0)    = 0;
    M2C_FIELD(array, s32 *, 4)    = growBy;
    M2C_FIELD(array, s32 *, 8)    = elemSize;
    M2C_FIELD(array, s32 *, 0xC)  = growBy;
    M2C_FIELD(array, s32 *, 0x10) = freeFn;
    capacity                      = M2C_FIELD(array, s32 *, 4);
    if (capacity != 0) {
        M2C_FIELD(array, void **, 0x14) = DWCi_GsMalloc(capacity * M2C_FIELD(array, s32 *, 8));
        if (M2C_FIELD(array, void **, 0x14) == NULL) {
            __msl_assertion_failed(&data_ov123_020d5404, &data_ov123_020d5398, 0, 0x5E);
        }
    } else {
        M2C_FIELD(array, void **, 0x14) = NULL;
    }
    return array;
}
