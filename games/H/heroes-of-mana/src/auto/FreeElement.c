#include "m2c.h"

s32 ArrayNth(void *, s32);

void FreeElement(void *array, s32 index) {
    s32 elem;

    if (M2C_FIELD(array, s32(**)(s32), 0x10) == NULL) {
        return;
    }
    elem = ArrayNth(array, index);
    M2C_FIELD(array, s32(**)(s32), 0x10)(elem);
}