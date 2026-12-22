/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_020df8b8;
extern s32 data_0210a958;

void func_0201cc3c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 8) {
        data_0210a958 = 1;
        data_020df8b8 = 1;
    }
}
