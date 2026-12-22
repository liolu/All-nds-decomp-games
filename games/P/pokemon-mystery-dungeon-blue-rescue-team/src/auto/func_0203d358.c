/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0203d00c();                            /* extern */
M2C_UNK func_0203d124();                            /* extern */
extern s32 *data_020e0584;

void func_0203d358(s32 arg0) {
    *data_020e0584 = arg0;
    func_0203d124();
    func_0203d00c();
}
