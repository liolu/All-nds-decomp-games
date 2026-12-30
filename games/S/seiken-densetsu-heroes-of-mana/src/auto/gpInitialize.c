/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gpiInitialize(void *, s32, s32);
extern s32 gsiAvailableResult;

s32 gpInitialize(void *connection, s32 productId, s32 namespaceId) {
    if (gsiAvailableResult != 1) {
        return 2;
    }
    if (connection == 0) {
        return 2;
    }
    return gpiInitialize(connection, productId, namespaceId);
}
