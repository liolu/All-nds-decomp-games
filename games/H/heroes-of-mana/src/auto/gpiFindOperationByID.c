#include "m2c.h"

s32 gpiFindOperationByID(void **connection, void **outOperation, s32 id) {
    void *operation;

    operation = M2C_FIELD(*connection, void **, 0x424);
    if (operation != NULL) {
    loop_1:
        if (M2C_FIELD(operation, s32 *, 0x18) == id) {
            if (outOperation != NULL) {
                *outOperation = operation;
            }
            return 1;
        }
        operation = M2C_FIELD(operation, void **, 0x20);
        if (operation == NULL) {
            goto block_6;
        }
        goto loop_1;
    }
block_6:
    if (outOperation != NULL) {
        *outOperation = NULL;
    }
    return 0;
}
