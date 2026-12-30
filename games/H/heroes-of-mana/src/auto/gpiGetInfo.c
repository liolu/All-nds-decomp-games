/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} Pair;

extern s32 gpiProcess(void **, s32);
extern s32 gpiAddCallback(void **, Pair, void *, void *, s32);
extern s32 gpiSendGetInfo(void **, s32, s32);
extern void gpiInfoCacheToArg(s32, void *);
extern void gpiRemoveOperation(void **, void *);
extern s32 gpiAddOperation(void **, s32, s32, void **, s32, s32, s32);
extern s32 gpiGetProfile(void **, s32, void **);
extern void gpiSetErrorString(void **, void *);
extern void *DWCi_GsMalloc(s32);
extern u8 data_ov123_020da794[];

s32 gpiGetInfo(void **connection, s32 profileId, s32 checkCache, s32 blocking, s32 callback, s32 param) {
    void *profile;
    void *operation;
    Pair cacheCallback;
    s32 result;
    s32 useCache;
    s32 operationId;
    void *arg;
    u8 *iconnection;

    iconnection = (u8 *) *connection;
    useCache    = 0;
    operation   = NULL;
    if (checkCache == 1) {
        useCache = 1;
    }
    if (*(s32 *) (iconnection + 0x100) == 0) {
        useCache = 0;
    }
    if (callback == 0) {
        goto plain;
    }
    if (useCache == 0) {
        goto plain;
    }
    if (gpiGetProfile(connection, profileId, &profile) == 0) {
        goto plain;
    }
    if (*(s32 *) ((u8 *) profile + 0xC) != 0) {
        arg = DWCi_GsMalloc(0x204);
        if (arg == NULL) {
            gpiSetErrorString(connection, data_ov123_020da794);
            return 1;
        }
        gpiInfoCacheToArg(*(s32 *) ((u8 *) profile + 0xC), arg);
        *(s32 *) arg              = 0;
        *(s32 *) ((u8 *) arg + 4) = profileId;
        cacheCallback.a           = callback;
        cacheCallback.b           = param;
        result                    = gpiAddOperation(connection, 2, 0, &operation, 1, callback, param);
        if (result != 0) {
            return result;
        }
        operationId = *(s32 *) ((u8 *) operation + 0x18);
        result      = gpiAddCallback(connection, cacheCallback, arg, operation, 0);
        if (result != 0) {
            return result;
        }
        gpiRemoveOperation(connection, operation);
        goto block19;
    }
plain:
    result = gpiAddOperation(connection, 2, 0, &operation, blocking, callback, param);
    if (result != 0) {
        return result;
    }
    operationId = *(s32 *) ((u8 *) operation + 0x18);
    result      = gpiSendGetInfo(connection, profileId, operationId);
    if (result != 0) {
        return result;
    }
block19:
    if (blocking != 0) {
        result = gpiProcess(connection, operationId);
        if (result != 0) {
            return result;
        }
    }
    return 0;
}
