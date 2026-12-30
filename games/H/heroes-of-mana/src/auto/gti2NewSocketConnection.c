/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 ArrayFree();
s32 ArrayNew(s32, s32, s32);
s32 TableEnter(s32, void **);
s32 current_time();
s32 gti2AllocateBuffer(void *, s32);
void *gti2CreateConnectionObject();
s32 gti2SocketFindConnection(void *, s32, s16);
s32 DWCi_GsFree(void *);
s32 memset(void *, s32, s32);

s32 gti2NewSocketConnection(void *socket, s32 *outConnection, s32 ip, s16 port) {
    void *connection;
    void *newConnection;

    connection = NULL;
    if (gti2SocketFindConnection(socket, ip, port) != 0) {
        return 5;
    }
    newConnection = gti2CreateConnectionObject();
    connection    = newConnection;
    if (newConnection != NULL) {
        memset(newConnection, 0, 0xA0);
        M2C_FIELD(connection, s32 *, 0)    = ip;
        M2C_FIELD(connection, s16 *, 4)    = port;
        M2C_FIELD(connection, void **, 8)  = socket;
        M2C_FIELD(connection, s32 *, 0x1C) = current_time();
        M2C_FIELD(connection, s32 *, 0x88) = M2C_FIELD(connection, s32 *, 0x1C);
        M2C_FIELD(connection, s16 *, 0x64) = 0;
        M2C_FIELD(connection, s16 *, 0x66) = 0;
        if ((gti2AllocateBuffer(connection + 0x44, M2C_FIELD(socket, s32 *, 0x3C)) != 0) &&
            (gti2AllocateBuffer(connection + 0x50, M2C_FIELD(socket, s32 *, 0x38)) != 0)) {
            M2C_FIELD(connection, s32 *, 0x5C) = ArrayNew(0x10, 0x40, 0);
            if (M2C_FIELD(connection, s32 *, 0x5C) != 0) {
                M2C_FIELD(connection, s32 *, 0x60) = ArrayNew(0x10, 0x40, 0);
                if (M2C_FIELD(connection, s32 *, 0x60) != 0) {
                    M2C_FIELD(connection, s32 *, 0x98) = ArrayNew(4, 2, 0);
                    if (M2C_FIELD(connection, s32 *, 0x98) != 0) {
                        M2C_FIELD(connection, s32 *, 0x9C) = ArrayNew(4, 2, 0);
                        if (M2C_FIELD(connection, s32 *, 0x9C) != 0) {
                            TableEnter(M2C_FIELD(socket, s32 *, 0xC), &connection);
                            *outConnection = gti2SocketFindConnection(socket, ip, port);
                            if (*outConnection != 0) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
    if (connection != NULL) {
        DWCi_GsFree(M2C_FIELD(connection, void **, 0x44));
        DWCi_GsFree(M2C_FIELD(connection, void **, 0x50));
        if (M2C_FIELD(connection, s32 *, 0x5C) != 0) {
            ArrayFree();
        }
        if (M2C_FIELD(connection, s32 *, 0x60) != 0) {
            ArrayFree();
        }
        if (M2C_FIELD(connection, s32 *, 0x98) != 0) {
            ArrayFree();
        }
        if (M2C_FIELD(connection, s32 *, 0x9C) != 0) {
            ArrayFree();
        }
        DWCi_GsFree(connection);
    }
    return 1;
}
