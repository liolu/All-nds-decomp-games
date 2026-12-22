/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02067b54();                             /* extern */
extern s32 data_020be33c;
extern s32 data_020be344;

void func_0203f754(void) {
    if (data_020be344 == 0) {
        return;
    }
    data_020be33c = func_02067b54(data_020be344 * 4);
}
