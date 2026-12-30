/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 (*sDwcAlloc)(s32, s32, s32);

void DWC_Alloc(s32 name, s32 size) {
    sDwcAlloc(name, size, 0x20);
}
