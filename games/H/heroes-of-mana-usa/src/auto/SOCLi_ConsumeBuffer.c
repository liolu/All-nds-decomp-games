/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCLi_ExecCommandPacketInRecvPipe(void *, s32);               /* extern */
s32 SOCLi_CreateCommandPacket(M2C_UNK *, void *, M2C_UNK); /* extern */
extern M2C_UNK SOCLi_ConsumeCallBack;

s32 SOCLi_ConsumeBuffer(void *arg0) {
    void *temp_r1;
    s32 t;

    temp_r1 = M2C_FIELD(arg0, void **, 0x64);
    if ((s32) M2C_FIELD(temp_r1, s32 *, 0xF8) < (s32) M2C_FIELD(temp_r1, u16 *, 0xFC)) {
        return 0;
    }
    t = SOCLi_CreateCommandPacket(&SOCLi_ConsumeCallBack, arg0, 0);
    if (t == 0) {
        return -0x21;
    }
    return SOCLi_ExecCommandPacketInRecvPipe(arg0, t);
}
