#include "m2c.h"

s32 _ZNKSt9type_infoeqERKS_(M2C_UNK, M2C_UNK *);
extern M2C_UNK data_02036248;

s32 MSL_SharedPtrGetDeleter(s32 arg0, M2C_UNK arg1) {
    if (_ZNKSt9type_infoeqERKS_(arg1, &data_02036248) != 0) {
        return arg0 + 0xC;
    }
    return 0;
}
