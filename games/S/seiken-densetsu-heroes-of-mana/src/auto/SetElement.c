/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 memcpy(s32, s32, s32);
s32 ArrayNth(void *, s32);

void SetElement(void *array, s32 elem, s32 index) {
    memcpy(ArrayNth(array, index), elem, M2C_FIELD(array, s32 *, 8));
}
