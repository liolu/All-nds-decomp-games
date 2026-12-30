/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    s32 w[129];
} Buf;
typedef s32 (*Cb)(void **, Buf *, s32);
extern s32 gpiSetErrorString(void **, void *);
extern s32 gpiGetInfo(void **, s32, s32, s32, Cb, s32);
extern s32 data_ov123_020d9c24;
extern s32 data_ov123_020d9c68;
s32 gpGetInfo(void **connection, s32 profileId, s32 checkCache, s32 blocking, Cb callback, s32 param) {
    void *iconnection;
    if (connection == NULL || (iconnection = *connection) == NULL || profileId == 0) {
        return 2;
    }
    if (callback == NULL) {
        gpiSetErrorString(connection, &data_ov123_020d9c68);
        return 2;
    }
    if (M2C_FIELD(iconnection, s32 *, 0x108) != 0) {
        Buf arg = {0};
        callback(connection, &arg, param);
        return 0;
    }
    if (M2C_FIELD(iconnection, s32 *, 0x1D8) == 4) {
        gpiSetErrorString(connection, &data_ov123_020d9c24);
        return 2;
    }
    return gpiGetInfo(connection, profileId, checkCache, blocking, callback, param);
}
