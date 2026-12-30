/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_HandleGPError(s32);

void DWCi_GPErrorCallback(void *connection, void *errorArg) {
    s32 errorCode;

    errorCode = M2C_FIELD(errorArg, s32 *, 4);
    switch (errorCode) {                              /* irregular */
        case 0x603:
            return;
        case 0x901:
            return;
        case 0xB01:
            return;
        default:
            DWCi_HandleGPError(3);
            return;
    }
}
