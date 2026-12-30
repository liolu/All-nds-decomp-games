/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Z {
    s32 a[8];
} Z;

extern s32 gpiStartConnect(void **, void *, void *, void *, void *, s8 *, s8 *, s32, s32, s32, s32, s32 (*)(void **, Z *, s32),
                           s32);
extern void gpiSetErrorString(void **, void *);
extern u8 data_ov123_020d9c68;
extern u8 data_ov123_020d9d50;

typedef struct Ctx {
    u8 p0[0x108];
    s32 f108;
} Ctx;

s32 gpConnectPreAuthenticatedA(Ctx **connection, s8 *authToken, s8 *partnerChallenge, s32 firewall, s32 blocking,
                               s32 (*callback)(Ctx **, Z *, s32), s32 param) {
    Ctx *iconnection;

    if (connection == NULL || (iconnection = *connection) == NULL) {
        return 2;
    }
    if (authToken == NULL || *authToken == 0) {
        return 2;
    }
    if (partnerChallenge == NULL || *partnerChallenge == 0) {
        return 2;
    }
    if (callback == NULL) {
        gpiSetErrorString((void **) connection, &data_ov123_020d9c68);
        return 2;
    }
    if (iconnection->f108 != 0) {
        Z arg = {0, 0, 0, 0, 0, 0, 0, 0};
        callback(connection, &arg, param);
        return 0;
    }
    return gpiStartConnect((void **) connection, &data_ov123_020d9d50, &data_ov123_020d9d50, &data_ov123_020d9d50,
                           &data_ov123_020d9d50, authToken, partnerChallenge, 0, firewall, 0, blocking,
                           (s32(*)(void **, Z *, s32)) callback, param);
}
