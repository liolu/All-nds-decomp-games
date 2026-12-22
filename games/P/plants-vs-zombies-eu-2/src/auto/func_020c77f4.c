/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020c77f4(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_r2) {                              /* irregular */
        case 0:
            if (M2C_FIELD(arg0, s32 *, 4) != 0) {
                M2C_FIELD(arg0, s32 *, 0xC) = 0;
            }
            if (M2C_FIELD(arg0, s32 *, 8) != 1) {
                M2C_FIELD(arg0, s32 *, 8) = 1;
            }
            return;
        case 1:
            if (M2C_FIELD(arg0, s32 *, 0xC) != 1) {
                return;
            }
            if (temp_r2 != 2) {
                M2C_FIELD(arg0, s32 *, 8) = 2;
            }
            return;
        case 2:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, M2C_UNK), 4)(arg0, 8);
            return;
    }
}
