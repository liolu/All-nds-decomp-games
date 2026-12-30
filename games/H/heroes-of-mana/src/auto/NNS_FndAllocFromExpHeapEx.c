/* compiler: 1.2/sp3 */
#include "m2c.h"

void ExpHeap_AllocFromHead(u32 arg0, s32 arg1, s32 arg2);
void ExpHeap_AllocFromTail(u32 arg0, s32 arg1, s32 arg2);

void NNS_FndAllocFromExpHeapEx(u32 param_1, s32 param_2, s32 param_3) {
    if (param_2 == 0) {
        param_2 = 1;
    }
    param_2 = (param_2 + 3) & ~3;
    if (param_3 >= 0) {
        ExpHeap_AllocFromHead(param_1, param_2, param_3);
        return;
    }
    ExpHeap_AllocFromTail(param_1, param_2, -param_3);
}
