/* compiler: 1.2/sp3  */
#include "m2c.h"

M2C_UNK NNS_FndAppendListObject(M2C_UNK *, M2C_UNK); /* extern */
s32 OS_DisableInterrupts();                                /* extern */
M2C_UNK OS_RestoreInterrupts(s32);                         /* extern */
extern M2C_UNK data_0203950c;

void FreeCommandBuffer(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = OS_DisableInterrupts();
    NNS_FndAppendListObject(&data_0203950c, arg0);
    OS_RestoreInterrupts(temp_r4);
}
