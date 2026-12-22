/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020228cc();                    /* extern */
M2C_UNK func_02023d3c();                      /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020db8cc(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4);
    if (func_020228cc(M2C_FIELD(arg0, s32 *, 0x50), (M2C_FIELD(arg0, s32 *, 0x54) - M2C_FIELD(temp_r0, s16 *, 0x1E)) & 0x1FF,
                      (u8) (M2C_FIELD(arg0, s32 *, 0x58) - M2C_FIELD(temp_r0, s16 *, 0x20))) != 0) {
        return;
    }
    func_02023d3c(arg0);
}
