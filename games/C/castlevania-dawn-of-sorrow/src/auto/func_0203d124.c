/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0201507c();                 /* extern */
extern void *data_0208ac20;

void func_0203d124(void) {
    s8 temp_r0;

    temp_r0 = M2C_FIELD(data_0208ac20, s8 *, 0x37839);
    if (temp_r0 == -1) {
        return;
    }
    func_0201507c(temp_r0, 1);
}
