/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK strlen(M2C_UNK);                     /* extern */
s32 strchr(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK DWC_SetCommonKeyValueString(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */

void DWC_AddCommonKeyValueString(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    DWC_SetCommonKeyValueString(arg0, arg1, strchr(arg2, 0), arg3);
    strlen(arg2);
}
