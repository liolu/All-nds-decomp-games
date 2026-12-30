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

s32 gpiProcessPeers(u8 *connection) {
    s32 *next;
    u8 *iconnection;
    s32 *newPeer;
    s32 *peer;
    s32 socket;
    s32 result;

    iconnection = *(u8 **) connection;
    if (*(s32 *) (iconnection + 0x204) != -1) {
        if (CanReceiveOnSocket(*(s32 *) (iconnection + 0x204)) != 0) {
            socket = accept(*(s32 *) (iconnection + 0x204), 0, 0);
            if (socket != -1) {
                newPeer = gpiAddPeer(connection, -1, 0);
                if (newPeer != NULL) {
                    newPeer[0] = 0x68;
                    newPeer[2] = socket;
                    SetSockBlocking(socket, 0);
                    gpiSetPeerSocketBuffers(newPeer[2]);
                } else {
                    closesocket(socket);
                }
            }
        }
    }
    peer = *(s32 **) (iconnection + 0x434);
    while (peer != NULL) {
        next   = *(s32 **) (peer + 0xF);
        result = gpiProcessPeer(connection, peer);
        if (peer[0] == 0x6A || result != 0 || time(0) > peer[4]) {
            gpiRemovePeer(connection, peer);
        }
        peer = next;
    }
    return 0;
}
