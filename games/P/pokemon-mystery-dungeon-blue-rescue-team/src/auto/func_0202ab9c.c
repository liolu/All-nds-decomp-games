/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0201a22c();                            /* extern */
M2C_UNK func_02022170();                      /* extern */
M2C_UNK func_0206ed74();                            /* extern */
extern void *data_020e0498;

void func_0202ab9c(void) {
    if (data_020e0498 != NULL) {
        if (M2C_FIELD(data_020e0498, s32 *, 0xC) != 0) {
            func_0201a22c();
        }
        func_02022170(data_020e0498);
        data_020e0498 = NULL;
    }
    func_0206ed74();
}
