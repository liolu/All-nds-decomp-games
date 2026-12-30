/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void (*sDwcAlloc)(s32 a0, s32 a1, s32 a2);

void DWC_AllocEx(s32 a0, s32 a1, s32 a2) {
    sDwcAlloc(a0, a1, a2);
}
