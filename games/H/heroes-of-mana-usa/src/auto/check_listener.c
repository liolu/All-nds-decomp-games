/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Conn {
    s32 f0;
    u8 pad4[4];
    u8 state;
    u8 pad9;
    u16 port;
    u8 pad_c[0xC];
    u16 srcPort;
    u8 pad_1a[2];
    u32 addr;
} Conn;

typedef struct Thr {
    u8 pad[0x68];
    struct Thr *next;
    u8 pad2[0x38];
    Conn *conn;
} Thr;

typedef struct ThrInfo {
    u8 pad[8];
    Thr *head;
} ThrInfo;

typedef struct Hdr {
    u16 a;
    u16 b;
} Hdr;

typedef struct Addr {
    u8 pad[0xC];
    u16 hi;
    u16 lo;
} Addr;

extern ThrInfo OSi_ThreadInfo;

Conn *check_listener(Addr *ipHeader, Hdr *tcpHeader) {
    Conn *listener;
    Thr *thread;
    s32 a;
    u16 rawPort;
    u16 remotePort;
    u16 rawSrcPort;
    u16 rawHi;
    u16 rawLo;
    for (thread = OSi_ThreadInfo.head; thread != NULL; thread = thread->next) {
        listener = thread->conn;
        if (listener != NULL && listener->f0 != 0 && listener->state == 1) {
            rawPort = tcpHeader->b;
            if (listener->port == (u16) ((rawPort >> 8) | (rawPort << 8)) &&
                ((remotePort = listener->srcPort, remotePort == 0) ||
                 (rawSrcPort = tcpHeader->a, remotePort == (u16) ((rawSrcPort >> 8) | (rawSrcPort << 8)))) &&
                ((a = listener->addr, a == 0) ||
                 (rawHi = ipHeader->hi, rawLo = ipHeader->lo,
                  a == (((u16) ((rawHi >> 8) | (rawHi << 8)) << 16) | (u16) ((rawLo >> 8) | (rawLo << 8)))))) {
                return listener;
            }
        }
    }
    return NULL;
}
