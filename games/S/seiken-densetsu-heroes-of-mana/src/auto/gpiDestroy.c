/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 TableFree(s32);
s32 gpiDisconnect(void **, s32);
s32 DWCi_GsFree(void *);

void gpiDestroy(void **connection) {
    void *iconnection;

    iconnection = *connection;
    gpiDisconnect(connection, 1);
    DWCi_GsFree(M2C_FIELD(iconnection, void **, 0x460));
    M2C_FIELD(iconnection, void **, 0x460) = NULL;
    TableFree(M2C_FIELD(iconnection, s32 *, 0x428));
    DWCi_GsFree(iconnection);
    *connection = NULL;
}
