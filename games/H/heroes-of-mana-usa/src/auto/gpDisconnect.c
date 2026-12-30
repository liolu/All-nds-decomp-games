/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gpiReset(void **);
s32 gpiDisconnect(void **, s32);

void gpDisconnect(void **connection) {
    void *iconnection;

    if (connection == NULL) {
        return;
    }
    iconnection = *connection;
    if (iconnection == NULL) {
        return;
    }
    if (M2C_FIELD(iconnection, s32 *, 0x108) != 0) {
        return;
    }
    gpiDisconnect(connection, 1);
    gpiReset(connection);
}
