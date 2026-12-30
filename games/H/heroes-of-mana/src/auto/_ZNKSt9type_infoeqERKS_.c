#include "m2c.h"

s32 strcmp(s32, s32);

s32 _ZNKSt9type_infoeqERKS_(void *self, void *other) {
    if ((self == other) || (strcmp(M2C_FIELD(self, s32 *, 4), M2C_FIELD(other, s32 *, 4)) == 0)) {
        return 1;
    }
    return 0;
}
