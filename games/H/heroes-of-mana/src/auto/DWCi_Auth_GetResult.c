/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 MI_CpuCopy8(s32, s32 *, s32);
s32 MI_CpuFill8(s32 *, s32, s32);
extern s32 sAuthWork;

void DWCi_Auth_GetResult(s32 *result) {
    s32 code;
    s32 code2;

    if (sAuthWork == 0) {
        MI_CpuFill8(result, 0, 0x1C4);
    }
    MI_CpuCopy8(sAuthWork + 0x1008, result, 0x1C4);
    code = *result;
    if ((code < 0x4E20) || (code >= 0x7530)) {
        *result = 0x5206;
    }
    code2 = *result;
    if (code2 >= 0x4E84) {
        *result = 0 - code2;
    }
}
