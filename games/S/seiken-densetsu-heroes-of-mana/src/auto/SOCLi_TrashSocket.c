/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_DisableInterrupts();                                /* extern */
M2C_UNK OS_RestoreInterrupts(s32);                         /* extern */
M2C_UNK SOCLi_CleanupSocket();                      /* extern */
extern s32 data_ov123_020dbf54;

void SOCLi_TrashSocket(void) {
    s32 temp_r5;

    temp_r5 = OS_DisableInterrupts();
    if (data_ov123_020dbf54 != 0) {
        do {
            SOCLi_CleanupSocket();
        } while (data_ov123_020dbf54 != 0);
    }
    OS_RestoreInterrupts(temp_r5);
}
