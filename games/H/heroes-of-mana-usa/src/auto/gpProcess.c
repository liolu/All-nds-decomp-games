/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gpiProcess(void **, s32);

s32 gpProcess(void **connection) {
    void *iconnection;

    if ((connection == NULL) || (iconnection = *connection, (iconnection == NULL))) {
        return 2;
    }
    if (M2C_FIELD(iconnection, s32 *, 0x108) != 0) {
        return 0;
    }
    return gpiProcess(connection, 0);
}
