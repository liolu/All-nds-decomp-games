#include "m2c.h"

s32 strcmp(s32, s32);

s32 _ZNKSt9type_infoeqERKS_(void *arg0, void *arg1) {
    if ((arg0 == arg1) || (strcmp(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 4)) == 0)) {
        return 1;
    }
    return 0;
}
