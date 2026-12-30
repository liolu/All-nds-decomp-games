/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 gti2ConnectionHash(void **element, u32 numBuckets) {
    void *connection;

    connection = *element;
    return (u32) (M2C_FIELD(connection, s32 *, 0) * M2C_FIELD(connection, u16 *, 4)) % numBuckets;
}
