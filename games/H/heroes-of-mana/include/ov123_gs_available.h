#ifndef OV123_GS_AVAILABLE_H
#define OV123_GS_AVAILABLE_H

/* GameSpy "is the backend available" check (overlay 123, built with mwcc 1.2/sp3) */
#include "m2c.h"

typedef enum GSIACResult {
    GSIACWaiting,
    GSIACAvailable,
    GSIACUnavailable,
    GSIACTemporarilyUnavailable
} GSIACResult;

typedef struct SOCKADDR_IN {
    u8 len;
    u8 family;
    u16 port;
    u32 addr;
} SOCKADDR_IN;

typedef struct GSIACState {
    int sock;
    SOCKADDR_IN address;
    char packet[64];
    int packetLen;
    u32 sendTime;
    int retryCount;
} GSIACState;

#define INVALID_SOCKET (-1)
#define MAX_RETRIES 1
#define TIMEOUT_TIME 2000

extern GSIACState data_ov123_020e0df8;  /* AC */
extern GSIACResult data_ov123_020e0d74; /* __GSIACResult */

int CanReceiveOnSocket(int sock); /* CanReceiveOnSocket */
int recvfrom(int sock, char *buf, int len, int flags, SOCKADDR_IN *from, int *fromLen); /* recvfrom */
int HandlePacket(char *packet, int len, const SOCKADDR_IN *address, int *disabledServices); /* HandlePacket */
int closesocket(int sock); /* closesocket */
u32 current_time(void);     /* current_time */
void GSIAC_SendPacket(void);    /* SendPacket */

#endif
