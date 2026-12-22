/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020a0a94();                              /* extern */
M2C_UNK func_020b4118();                            /* extern */
M2C_UNK func_020b4a38();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020b40a8(void) {
    s32 temp_r0;

    temp_r0 = func_020a0a94(*M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 **, 0x38));
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020b4a38();
            return;
        case 1:
            func_020b4118();
            return;
    }
}
