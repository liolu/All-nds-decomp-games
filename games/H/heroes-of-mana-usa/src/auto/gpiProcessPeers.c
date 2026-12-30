/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 CanReceiveOnSocket(s32);
s32 accept(s32, s32, s32);
s32 *gpiAddPeer(u8 *, s32, s32);
void SetSockBlocking(s32, s32);
void gpiSetPeerSocketBuffers(s32);
void closesocket(s32);
s32 gpiProcessPeer(u8 *, s32 *);
s32 time(s32);
void gpiRemovePeer(u8 *, s32 *);

s32 gpiProcessPeers(u8 *arg0) {
    s32 *nx;
    u8 *r7;
    s32 *r5;
    s32 *r6;
    s32 h;
    s32 v;

    r7 = *(u8 **) arg0;
    if (*(s32 *) (r7 + 0x204) != -1) {
        if (CanReceiveOnSocket(*(s32 *) (r7 + 0x204)) != 0) {
            h = accept(*(s32 *) (r7 + 0x204), 0, 0);
            if (h != -1) {
                r5 = gpiAddPeer(arg0, -1, 0);
                if (r5 != NULL) {
                    r5[0] = 0x68;
                    r5[2] = h;
                    SetSockBlocking(h, 0);
                    gpiSetPeerSocketBuffers(r5[2]);
                } else {
                    closesocket(h);
                }
            }
        }
    }
    r6 = *(s32 **) (r7 + 0x434);
    while (r6 != NULL) {
        nx = *(s32 **) (r6 + 0xF);
        v  = gpiProcessPeer(arg0, r6);
        if (r6[0] == 0x6A || v != 0 || time(0) > r6[4]) {
            gpiRemovePeer(arg0, r6);
        }
        r6 = nx;
    }
    return 0;
}
