/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020381d8();       /* extern */
M2C_UNK func_02038240();       /* extern */
M2C_UNK func_020382a8();       /* extern */
M2C_UNK func_02038310();       /* extern */
M2C_UNK func_02038378();       /* extern */
M2C_UNK func_020383e0();       /* extern */

void func_02011750(void *arg0, s32 arg1) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(temp_r2, u8 *, 0x782) == 0) {
        switch (arg1) {                             /* switch 1; irregular */
            case 0:                                     /* switch 1 */
                func_020383e0(M2C_FIELD(temp_r2, s32 *, 0x74), 0, 0x1000);
                return;
            case 1:                                     /* switch 1 */
                func_02038310(M2C_FIELD(temp_r2, s32 *, 0x78), 0, 0x1000);
                return;
            case 2:                                     /* switch 1 */
                func_02038240(M2C_FIELD(temp_r2, s32 *, 0x7C), 0, 0x1000);
                return;
        }
    } else {
        switch (arg1) {                             /* switch 2; irregular */
            case 0:                                     /* switch 2 */
                func_02038378(M2C_FIELD(temp_r2, s32 *, 0x74), 0, 0x1000);
                return;
            case 1:                                     /* switch 2 */
                func_020382a8(M2C_FIELD(temp_r2, s32 *, 0x78), 0, 0x1000);
                return;
            case 2:                                     /* switch 2 */
                func_020381d8(M2C_FIELD(temp_r2, s32 *, 0x7C), 0, 0x1000);
                return;
        }
    }
}
