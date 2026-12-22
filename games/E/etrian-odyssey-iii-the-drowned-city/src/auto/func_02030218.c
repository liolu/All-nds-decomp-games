/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02030368();                     /* extern */
M2C_UNK func_020303d0();                     /* extern */
M2C_UNK func_02030454();                     /* extern */
M2C_UNK func_020304bc();                     /* extern */
M2C_UNK func_02030514();                     /* extern */
M2C_UNK func_02033e88();                     /* extern */
extern M2C_UNK data_02102378;

void func_02030218(M2C_UNK arg0, s32 arg1) {
    if ((M2C_FIELD(&data_02102378, s8 *, 0x11) != 0) && (arg1 == 1)) {
        func_02033e88(0x0400106C, M2C_FIELD(&data_02102378, s8 *, 0x12));
        M2C_FIELD(&data_02102378, s8 *, 0x11) = 0;
    }
    if (M2C_FIELD(&data_02102378, u8 *, 0xD) == 0) {
        return;
    }
    if (arg1 == 0) {
        switch (M2C_FIELD(&data_02102378, s32 *, 0)) { /* switch 1; irregular */
            case 0:                                     /* switch 1 */
                func_02030368(arg0);
                return;
            case 1:                                     /* switch 1 */
                func_020303d0(arg0);
                return;
            case 2:                                     /* switch 1 */
                func_02030454(arg0);
                return;
        }
    } else {
        switch (M2C_FIELD(&data_02102378, s32 *, 0)) { /* switch 2; irregular */
            case 3:                                     /* switch 2 */
                func_020304bc(arg0);
                return;
            case 4:                                     /* switch 2 */
                func_02030514(arg0);
                return;
        }
    }
}
