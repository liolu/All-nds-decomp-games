#include "m2c.h"

s32 MSL_OperatorDeleteArray(s32);
s32 MSL_DestroyArray(void *, s32, s32);

void MSL_DeleteArray(void *array, s32 elementSize, s32 dtor, s32 cookieSize) {
    if (array == NULL) {
        return;
    }
    if (cookieSize != 0) {
        MSL_DestroyArray(array, M2C_FIELD(array, s32 *, -4), elementSize);
    }
    MSL_OperatorDeleteArray(array - dtor);
}
