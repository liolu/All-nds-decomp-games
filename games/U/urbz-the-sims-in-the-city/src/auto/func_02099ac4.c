/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209a4d4();                            /* extern */
M2C_UNK func_0209a534();                            /* extern */
M2C_UNK func_0209a8a4();                            /* extern */
M2C_UNK func_0209ac3c();                            /* extern */
extern s32 *data_02148f08;

void func_02099ac4(void) {
    s32 temp_r0;

    func_0209ac3c();
    temp_r0 = *data_02148f08;
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0209a8a4();
            return;
        case 1:
            func_0209a534();
            return;
        case 2:
            func_0209a4d4();
            return;
    }
}
