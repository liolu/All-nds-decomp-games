/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 strzcpy(void *, s32, s32);

void gpiSetError(void **connection, s32 errorCode, s32 errorString) {
    void *iconnection;

    iconnection = *connection;
    strzcpy(iconnection, errorString, 0x100);
    M2C_FIELD(iconnection, s32 *, 0x418) = errorCode;
}
