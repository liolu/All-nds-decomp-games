/* compiler: 1.2/sp3 */
#include "m2c.h"

void DWC_ReallocEx(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);

void DWC_Realloc(s32 a0, s32 a1, s32 a2, s32 a3) {
    DWC_ReallocEx(a0, a1, a2, a3, 0x20);
}
