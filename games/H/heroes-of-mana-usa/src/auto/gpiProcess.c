/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 msleep(s32);
s32 gpiProcessConnectionManager(void **);
s32 gpiProcessCallbacks(void **, s32);
s32 gpiDisconnect(void **, s32);
s32 gpiCheckConnect(void **);
s32 gpiFindOperationByID(void **, void **, s32);
s32 gpiRemoveOperation(void **, void *);
s32 gpiFailedOpCallback(void **);
s32 gpiProcessPeers(void **);
s32 gpiProcessSearches(void **);
extern M2C_UNK data_ov123_020d9d44;
extern M2C_UNK data_ov123_020d9e3c;
extern M2C_UNK data_ov123_020d9e44;

s32 gpiProcess(void **connection, s32 blockingOperationId) {
    s32 result2;
    void *operation;
    s32 keepGoing;
    void *iconnection;
    s32 result;
    void *searchOperation;

    iconnection = *connection;
    result      = 0;
    if ((u32) M2C_FIELD(iconnection, u32 *, 0x1D8) > 4U) {
        __msl_assertion_failed(&data_ov123_020d9d44, &data_ov123_020d9e3c, 0, 0x1B6);
    }
    if (M2C_FIELD(iconnection, u32 *, 0x1D8) == 1) {
        do {
            result = gpiCheckConnect(connection);
            if ((result == 0) && (blockingOperationId != 0) && (M2C_FIELD(iconnection, u32 *, 0x1D8) == 1)) {
                keepGoing = 1;
            } else {
                keepGoing = 0;
            }
            if (keepGoing != 0) {
                msleep(0xA);
            }
        } while (keepGoing != 0);
        if (result != 0) {
            if (gpiFindOperationByID(connection, &searchOperation, 1) != 0) {
                M2C_FIELD(searchOperation, s32 *, 0x1C) = 4;
            } else {
                __msl_assertion_failed(&data_ov123_020d9e44, &data_ov123_020d9e3c, 0, 0x1DC);
            }
        }
    }
    if ((u32) (M2C_FIELD(iconnection, u32 *, 0x1D8) - 2) <= 1U) {
        if (result == 0) {
            result = gpiProcessConnectionManager(connection);
        }
        if (result == 0) {
            result = gpiProcessPeers(connection);
        }
    }
    if (result == 0) {
        result = gpiProcessSearches(connection);
    }
    operation       = M2C_FIELD(iconnection, void **, 0x424);
    searchOperation = operation;
    if (operation != NULL) {
        do {
            if (M2C_FIELD(operation, s32 *, 0x1C) == 0) {
                searchOperation = M2C_FIELD(operation, void **, 0x20);
            } else {
                gpiFailedOpCallback(connection);
                operation       = searchOperation;
                searchOperation = M2C_FIELD(operation, void **, 0x20);
                gpiRemoveOperation(connection, operation);
            }
            operation = searchOperation;
        } while (operation != NULL);
    }
    result2 = gpiProcessCallbacks(connection, blockingOperationId);
    if (result2 != 0) {
        return result2;
    }
    if (M2C_FIELD(iconnection, s32 *, 0x41C) != 0) {
        gpiDisconnect(connection, 0);
    }
    return result;
}
