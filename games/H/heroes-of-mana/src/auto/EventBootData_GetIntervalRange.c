#include "m2c.h"

typedef struct {
    s32 min, max;
} IntRange;
void EventBootData_GetIntervalRange(IntRange *outRange, IntRange *data) {
    *outRange = *(IntRange *) ((u8 *) data + 0x1C);
}
