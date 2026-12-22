/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020148a0();                  /* extern */
M2C_UNK func_020162f0();                      /* extern */
extern M2C_UNK data_0215df54;

void func_02016330(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_020148a0(&data_0215df54, M2C_FIELD(arg0, s32 *, 0x128));
    if (temp_r0 == M2C_FIELD(arg0, s32 *, 0x130)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x130) = temp_r0;
    func_020162f0(arg0);
}
