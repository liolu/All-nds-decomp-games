/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 strlen(s32);
s32 strchr(s32, s32);
s32 DWC_SetCommonKeyValueString(s32, s32, s32, s32);

void DWC_AddCommonKeyValueString(s32 key, s32 value, s32 str, s32 delimiter) {
    DWC_SetCommonKeyValueString(key, value, strchr(str, 0), delimiter);
    strlen(str);
}
