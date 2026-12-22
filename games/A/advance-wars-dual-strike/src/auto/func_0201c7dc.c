/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02023d00();                       /* extern */
extern M2C_UNK data_02175200;

void func_0201c7dc(void *arg0) {
    if (func_02023d00(&data_02175200) == 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
