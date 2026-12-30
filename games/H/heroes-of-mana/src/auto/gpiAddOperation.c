#include "m2c.h"

s32 gpiSetErrorString(void **, s32 *);
void *DWCi_GsMalloc(s32);
extern M2C_UNK data_ov123_020dab1c;

s32 gpiAddOperation(void **connection, s32 type, s32 data, void **outOperation, s32 blocking, s32 callback, s32 param) {
    s32 nextId;
    void *operation;
    void *iconnection;

    iconnection = *connection;
    operation   = DWCi_GsMalloc(0x24);
    if (operation == NULL) {
        gpiSetErrorString(connection, &data_ov123_020dab1c);
        return 1;
    }
    M2C_FIELD(operation, s32 *, 0)    = type;
    M2C_FIELD(operation, s32 *, 4)    = data;
    M2C_FIELD(operation, s32 *, 8)    = blocking;
    M2C_FIELD(operation, s32 *, 0x14) = 0;
    if (type == 0) {
        M2C_FIELD(operation, s32 *, 0x18) = 1;
    } else {
        nextId                               = M2C_FIELD(iconnection, s32 *, 0x20C);
        M2C_FIELD(iconnection, s32 *, 0x20C) = nextId + 1;
        M2C_FIELD(operation, s32 *, 0x18)    = nextId;
        if ((s32) M2C_FIELD(iconnection, s32 *, 0x20C) < 2) {
            M2C_FIELD(iconnection, s32 *, 0x20C) = 2;
        }
    }
    M2C_FIELD(operation, s32 *, 0x1C)      = 0;
    M2C_FIELD(operation, s32 *, 0xC)       = callback;
    M2C_FIELD(operation, s32 *, 0x10)      = param;
    M2C_FIELD(operation, void **, 0x20)    = (void *) M2C_FIELD(iconnection, void **, 0x424);
    M2C_FIELD(iconnection, void **, 0x424) = operation;
    *outOperation                          = operation;
    return 0;
}
