#include "m2c.h"

M2C_UNK GetReceiveBufferSize(M2C_UNK);               /* extern */
M2C_UNK GetSendBufferSize(M2C_UNK);               /* extern */
M2C_UNK SetReceiveBufferSize(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK SetSendBufferSize(M2C_UNK, M2C_UNK);      /* extern */

void gpiSetPeerSocketBuffers(M2C_UNK arg0) {
    SetSendBufferSize(arg0, 0x4000);
    SetSendBufferSize(arg0, 0x8000);
    SetSendBufferSize(arg0, 0x10000);
    SetSendBufferSize(arg0, 0x20000);
    SetSendBufferSize(arg0, 0x40000);
    SetReceiveBufferSize(arg0, 0x4000);
    SetReceiveBufferSize(arg0, 0x8000);
    SetReceiveBufferSize(arg0, 0x10000);
    GetSendBufferSize(arg0);
    GetReceiveBufferSize(arg0);
}
