/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_ov000_020d6960();                      /* extern */

void func_02009164(s32 arg0, void **arg1) {
    if (M2C_FIELD(*arg1, s32(**)(void **, s32), 8)(arg1, 0x3DC) != 0) {
        func_ov000_020d6960();
    }
}
