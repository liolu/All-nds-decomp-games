/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0205570c();                            /* extern */
M2C_UNK func_02055968();                            /* extern */
extern s32 *data_020e063c;

void func_02055a10(s32 arg0) {
    *data_020e063c = arg0;
    func_02055968();
    func_0205570c();
}
