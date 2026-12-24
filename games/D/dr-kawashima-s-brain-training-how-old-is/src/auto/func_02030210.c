/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02007b24();       /* extern */
s32 func_0202e0d4();                           /* extern */
extern s32 *data_020da788;

void func_02030210(void) {
    if (func_0202e0d4(data_020da788) == 0) {
        return;
    }
    func_02007b24(*data_020da788, 0, 0x1AC);
}
