/* compiler: 1.2/sp3  */
#include "m2c.h"

M2C_UNK NNS_FndAppendListObject(M2C_UNK *, M2C_UNK); /* extern */
s32 func_02010560();                                /* extern */
M2C_UNK func_02010574(s32);                         /* extern */
extern M2C_UNK data_0203950c;

void FreeCommandBuffer(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02010560();
    NNS_FndAppendListObject(&data_0203950c, arg0);
    func_02010574(temp_r4);
}
