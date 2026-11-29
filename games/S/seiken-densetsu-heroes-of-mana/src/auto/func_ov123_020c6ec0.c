/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02016f48(M2C_UNK);                     /* extern */
s32 func_02016ebc(s32 *);                           /* extern */

void func_ov123_020c6ec0(void) {
    s32 sp0;

    if (func_02016ebc(&sp0) != 0) {
        return;
    }
    if (sp0 == 0xF) {
        return;
    }
    func_02016f48(0xF);
}
