/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct {
    u8 pad[0x10];
    s32 v;
} R;
R *SOCLi_CreateCommandPacket(void *, s32, s32);
s32 SOCLi_ExecCommandPacketInRecvPipe(s32, R *);
extern u8 SOCLi_EnableSslCallBack[];
s32 SOCLi_ExecEnableSslCommand(s32 arg0, s32 arg1) {
    R *r = SOCLi_CreateCommandPacket(SOCLi_EnableSslCallBack, arg0, 1);
    if (r == NULL) {
        return -0x21;
    }
    r->v = arg1;
    return SOCLi_ExecCommandPacketInRecvPipe(arg0, r);
}
