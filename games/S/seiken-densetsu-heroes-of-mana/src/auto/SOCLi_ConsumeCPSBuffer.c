/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_DisableInterrupts();                                /* extern */
M2C_UNK OS_RestoreInterrupts(s32);                         /* extern */
M2C_UNK CPS_SocConsume(s32);                   /* extern */

s32 SOCLi_ConsumeCPSBuffer(void *arg0) {
    void *temp_r6;
    s32 temp_r5;
    s32 temp_r4;

    temp_r6 = M2C_FIELD(arg0, void **, 0x64);
    temp_r5 = OS_DisableInterrupts();
    temp_r4 = M2C_FIELD(temp_r6, s32 *, 0xF8);
    if (temp_r4 != 0) {
        M2C_FIELD(temp_r6, s32 *, 0xF8) = 0;
        CPS_SocConsume(temp_r4);
    }
    OS_RestoreInterrupts(temp_r5);
    return temp_r4;
}
