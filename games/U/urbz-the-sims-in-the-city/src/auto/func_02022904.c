/* compiler: 1.2/b56 */
#include "m2c.h"

extern u8 data_02122794;
extern s32 data_027c0008;

void func_02022904(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 5) != 0) && !(data_027c0008 & 0x80)) {
        return;
    }
    data_02122794 = M2C_FIELD(arg0, u8 *, 4);
}
