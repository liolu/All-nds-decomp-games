/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 msleep(s32);
s32 gti2StartConnectionAttempt(void *, s32, s32, s32);
s32 gti2NewOutgoingConnection(s32, void **, u32, u16);
s32 gt2Think(s32);
s32 gti2FreeSocketConnection(void *);
s32 gt2StringToAddress(s32, u32 *, u16 *);

s32 gt2Connect(s32 socket, void **connection, s32 remoteAddress, s32 message, s32 length, s32 timeout, s32 callbacks,
               s32 blocking) {
    void *newConnection;
    u32 ip;
    u16 port;
    s32 result;
    s32 result2;
    s32 done;

    if ((gt2StringToAddress(remoteAddress, &ip, &port) == 0) || (ip == 0) || (port == 0)) {
        return 4;
    }
    if (((((ip << 0x18) & 0xFF000000) | (((ip << 8) & 0xFF0000) | ((u8) (ip >> 0x18) | ((ip >> 8) & 0xFF00)))) & 0xE0000000) ==
        0xE0000000) {
        return 4;
    }
    result2 = gti2NewOutgoingConnection(socket, &newConnection, ip, port);
    if (result2 != 0) {
        return result2;
    }
    M2C_FIELD(newConnection, s32 *, 0x20) = timeout;
    result                                = gti2StartConnectionAttempt(newConnection, message, length, callbacks);
    if (result != 0) {
        gti2FreeSocketConnection(newConnection);
        return result;
    }
    if (blocking == 0) {
        if (connection != NULL) {
            *connection = newConnection;
        }
        return 0;
    }
    M2C_FIELD(newConnection, s32 *, 0x24) += 1;
    do {
        gt2Think(socket);
        if ((s32) M2C_FIELD(newConnection, s32 *, 0xC) >= 5) {
            done = 1;
        } else {
            done = 0;
        }
        if (done == 0) {
            msleep(1);
        }
    } while (done == 0);
    M2C_FIELD(newConnection, s32 *, 0x24) -= 1;
    if (M2C_FIELD(newConnection, s32 *, 0xC) == 5) {
        *connection = newConnection;
    }
    return M2C_FIELD(newConnection, s32 *, 0x18);
}
