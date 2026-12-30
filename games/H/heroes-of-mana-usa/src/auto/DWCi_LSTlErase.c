/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 OS_DisableIrqMask(s32);
void OS_EnableIrqMask(s32);
typedef struct N {
    struct N *next;
    struct N *prev;
} N;
void DWCi_LSTlErase(N *node) {
    s32 old          = OS_DisableIrqMask(1);
    node->next->prev = node->prev;
    node->prev->next = node->next;
    node->prev       = 0;
    node->next       = node->prev;
    OS_EnableIrqMask(old);
}
