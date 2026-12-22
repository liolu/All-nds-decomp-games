/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02141c70;
extern M2C_UNK data_02141d70;

void func_0203a0f4(s32 arg0) {
    *((M2C_UNK *) ((s8 *) &data_02141c70 + (M2C_FIELD(&data_02141d70, u16 *, 4) << 6))) = arg0;
}
