/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK SOCLi_SendCommandPacket(s32, M2C_UNK);          /* extern */
s32 SOCLi_GetCtrlPipe();                          /* extern */

void SOCLi_SendCommandPacketToCtrlPipe(void *arg0, M2C_UNK arg1) {
    SOCLi_SendCommandPacket(SOCLi_GetCtrlPipe(), arg1);
}
