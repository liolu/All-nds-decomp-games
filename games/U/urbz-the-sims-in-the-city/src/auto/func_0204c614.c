/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0204e4dc();                         /* extern */
extern s32 data_02141fe0;
extern s32 data_02141fe4;
extern s32 data_02141fe8;
extern s32 data_02141fec;
extern M2C_UNK data_02141ff0;

void func_0204c614(void) {
    data_02141fe4                         = 0;
    data_02141fe0                         = 0;
    data_02141fe8                         = 0;
    M2C_FIELD(&data_02141ff0, s32 *, 0xC) = func_0204e4dc(0x200);
    data_02141fec                         = 0x52;
}
