#include "m2c.h"

M2C_UNK func_0205fef8();              /* extern */
M2C_UNK func_02086568(); /* extern */
M2C_UNK func_0208ae08();                      /* extern */
extern M2C_UNK data_020f71c4;
extern M2C_UNK data_02101a58;

void func_0205fdf8(void *arg0) {
    f32 var_r0;

    if (M2C_FIELD(&data_020f71c4, f32 *, 0) > 0.0f) {
        var_r0 = 0.5f + (4096.0f * M2C_FIELD(&data_020f71c4, f32 *, 0));
    } else {
        var_r0 = (4096.0f * M2C_FIELD(&data_020f71c4, f32 *, 0)) - 0.5f;
    }
    func_02086568(&data_02101a58, 6, 0x28, 0x20, 0x18, 0x80, 0x80, 0, 0, 0x80, 0x80, (s32) var_r0,
                  (s32) M2C_FIELD(arg0, s16 *, 0x39A), 0x28, 0x7FFF, 0, -1);
    func_0208ae08(arg0 + 0x1DC);
    func_0205fef8(arg0, arg0 + 0x368);
    func_0205fef8(arg0, arg0 + 0x350);
    func_0205fef8(arg0, arg0 + 0x338);
}
