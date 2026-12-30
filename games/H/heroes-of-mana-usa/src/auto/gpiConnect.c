/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 a;
    u8 b;
    u16 c;
    s32 d;
} SA;

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
void *SOC_GetHostByName(s32 *);
s32 gsSocketGetLastError(s32);
s32 getsockname(s32, void *, s32 *);
s32 listen(s32, s32);
s32 connect(s32, void *, s32);
s32 bind(s32, void *, s32);
s32 socket(s32, s32, s32);
s32 SetSockBlocking(s32, s32);
s32 gpiCallErrorCallback(void **, s32, s32);
s32 gpiSetError(void **, s32, s32 *);
extern M2C_UNK kGpcmHostname;
extern M2C_UNK data_ov123_020da3a4;
extern M2C_UNK data_ov123_020da5d8;
extern M2C_UNK data_ov123_020da600;
extern M2C_UNK data_ov123_020da634;
extern M2C_UNK data_ov123_020da65c;
extern M2C_UNK data_ov123_020da688;
extern M2C_UNK data_ov123_020da6b8;
extern M2C_UNK data_ov123_020da6ec;
extern M2C_UNK data_ov123_020da70c;

s32 gpiConnect(void **connection, void *data) {
    SA address;
    s32 *words;
    s32 addressLength;
    s32 peerSocket;
    s32 cmSocket;
    s32 ip;
    s32 socketError;
    void *host;
    void *iconnection;

    iconnection = *connection;
    if (M2C_FIELD(iconnection, s32 *, 0x10C) == 0) {
        M2C_FIELD(iconnection, s32 *, 0x204) = socket(2, 1, 0);
        peerSocket                           = M2C_FIELD(iconnection, s32 *, 0x204);
        if (peerSocket == -1) {
            gpiSetError(connection, 5, &data_ov123_020da5d8);
            gpiCallErrorCallback(connection, 3, 1);
            return 3;
        }
        if (SetSockBlocking(peerSocket, 0) == 0) {
            gpiSetError(connection, 5, &data_ov123_020da600);
            gpiCallErrorCallback(connection, 3, 1);
            return 3;
        }
        words     = (s32 *) &address;
        words[0]  = 0;
        words[1]  = 0;
        address.b = 2;
        if (bind(M2C_FIELD(iconnection, s32 *, 0x204), &address, 8) == -1) {
            gpiSetError(connection, 5, &data_ov123_020da634);
            gpiCallErrorCallback(connection, 3, 1);
            return 3;
        }
        if (listen(M2C_FIELD(iconnection, s32 *, 0x204), 5) == -1) {
            gpiSetError(connection, 5, &data_ov123_020da65c);
            gpiCallErrorCallback(connection, 3, 1);
            return 3;
        }
        addressLength = 8;
        if (getsockname(M2C_FIELD(iconnection, s32 *, 0x204), &address, &addressLength) == -1) {
            gpiSetError(connection, 5, &data_ov123_020da688);
            gpiCallErrorCallback(connection, 3, 1);
            return 3;
        }
        M2C_FIELD(iconnection, s32 *, 0x208) = address.c;
        goto block_13;
    }
    M2C_FIELD(iconnection, s32 *, 0x204) = -1;
    M2C_FIELD(iconnection, s32 *, 0x208) = 0;
block_13:
    M2C_FIELD(iconnection, s32 *, 0x1D4) = socket(2, 1, 0);
    cmSocket                             = M2C_FIELD(iconnection, s32 *, 0x1D4);
    if (cmSocket == -1) {
        gpiSetError(connection, 5, &data_ov123_020da5d8);
        gpiCallErrorCallback(connection, 3, 1);
        return 3;
    }
    if (SetSockBlocking(cmSocket, 0) == 0) {
        gpiSetError(connection, 5, &data_ov123_020da600);
        gpiCallErrorCallback(connection, 3, 1);
        return 3;
    }
    host = SOC_GetHostByName(&kGpcmHostname);
    if (host == NULL) {
        gpiSetError(connection, 5, &data_ov123_020da6b8);
        gpiCallErrorCallback(connection, 3, 1);
        return 3;
    }
    words     = (s32 *) &address;
    words[0]  = 0;
    words[1]  = 0;
    address.b = 2;
    ip        = **M2C_FIELD(host, s32 ***, 0xC);
    address.d = ip;
    if (ip == 0) {
        __msl_assertion_failed(&data_ov123_020da6ec, &data_ov123_020da3a4, 0, 0x90);
    }
    address.c = 0xCC74;
    if (connect(M2C_FIELD(iconnection, s32 *, 0x1D4), &address, 8) == -1) {
        socketError = gsSocketGetLastError(M2C_FIELD(iconnection, s32 *, 0x1D4));
        if ((socketError != -6) && (socketError != -0x1A) && (socketError != -0x4C)) {
            gpiSetError(connection, 5, &data_ov123_020da70c);
            gpiCallErrorCallback(connection, 3, 1);
            return 3;
        }
    }
    M2C_FIELD(data, s32 *, 0x14)         = 1;
    M2C_FIELD(iconnection, s32 *, 0x1D8) = 1;
    return 0;
}
