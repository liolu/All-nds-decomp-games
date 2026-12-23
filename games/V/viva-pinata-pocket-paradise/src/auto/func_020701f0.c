/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_01ffbd18();                      /* extern */
M2C_UNK func_020153f0();                      /* extern */
s32 func_02022300();                          /* extern */
M2C_UNK func_0206a72c();                            /* extern */
s32 func_0206aa54();                             /* extern */
s32 func_0206aa60();                        /* extern */
void *func_020775a8();                      /* extern */
extern s32 data_027e00d0;

void func_020701f0(s32 arg0) {
    void *var_r4;

    func_0206a72c();
    var_r4 = func_020775a8(data_027e00d0, 0);
    if (var_r4 != NULL) {
        do {
            if (func_02022300(var_r4) != 0) {
                if (M2C_FIELD(var_r4, s32 *, 0x130) == 0x10B) {
                    func_020153f0(var_r4);
                }
                if ((M2C_FIELD(var_r4, s32 *, 0x130) == 0x224) && (func_0206aa54(arg0) == 2) &&
                    (func_0206aa60(arg0, 1) == 0)) {
                    M2C_FIELD(var_r4, s32 *, 0x1F4) = (s32) (M2C_FIELD(var_r4, s32 *, 0x1F4) | 0x10);
                }
            }
            var_r4 = func_01ffbd18(data_027e00d0, 0);
        } while (var_r4 != NULL);
    }
}
