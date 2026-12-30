/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gpiProcess(void **, s32);
s32 gpiAddOperation(void **, s32, s32, void **, s32, s32, s32);
s32 gpiStartProfileSearch(void **, void *);

s32 gpiStartSearch(void **connection, s32 data, s32 blocking, s32 callback, s32 param) {
    void *operation;
    s32 result;
    s32 result2;
    s32 result3;
    void *iconnection;

    iconnection = *connection;
    M2C_FIELD(iconnection, s32 *, 0x210) += 1;
    result3 = gpiAddOperation(connection, 3, data, &operation, blocking, callback, param);
    if (result3 != 0) {
        return result3;
    }
    result2 = gpiStartProfileSearch(connection, operation);
    if (result2 != 0) {
        return result2;
    }
    if (M2C_FIELD(operation, s32 *, 8) != 0) {
        result = gpiProcess(connection, M2C_FIELD(operation, s32 *, 0x18));
        if (result != 0) {
            return result;
        }
    }
    return 0;
}
