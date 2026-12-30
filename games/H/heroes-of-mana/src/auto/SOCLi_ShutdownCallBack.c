/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 CPS_TcpShutdown();

s32 SOCLi_ShutdownCallBack(void *command) {
    s32 isTcp;
    s8 type;

    isTcp = 1;
    type  = M2C_FIELD(M2C_FIELD(command, void **, 4), s8 *, 0x73);
    if ((type != 0) && (type != 4)) {
        isTcp = 0;
    }
    if (isTcp != 0) {
        CPS_TcpShutdown();
    }
    return 0;
}
