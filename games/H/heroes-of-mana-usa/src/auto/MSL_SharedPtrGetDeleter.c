#include "m2c.h"

s32 _ZNKSt9type_infoeqERKS_(s32, s32 *);
extern M2C_UNK data_02036248;

s32 MSL_SharedPtrGetDeleter(s32 sharedPtr, s32 typeInfo) {
    if (_ZNKSt9type_infoeqERKS_(typeInfo, &data_02036248) != 0) {
        return sharedPtr + 0xC;
    }
    return 0;
}
