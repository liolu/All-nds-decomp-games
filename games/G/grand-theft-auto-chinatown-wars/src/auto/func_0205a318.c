/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();            /* extern */
M2C_UNK func_0200c420();                 /* extern */
M2C_UNK func_0200c4d0();                  /* extern */
M2C_UNK func_020534cc();              /* extern */

void func_0205a318(void *arg0) {
    M2C_UNK sp0;
    void *temp_r0;
    void *temp_r0_2;

    if ((M2C_FIELD(arg0, u8 *, 0xF8) != 0) && (M2C_FIELD(arg0, s32 *, 0xF4) != 0) && (M2C_FIELD(arg0, u8 *, 0x6D) != 0)) {
        temp_r0 = M2C_FIELD(arg0, void **, 0xF0);
        if (((u32) (M2C_FIELD(temp_r0, u8 *, 0xD) << 0x18) >> 0x1F) == 0) {
            func_0200c420(temp_r0, 1);
        }
        func_020534cc(&sp0, M2C_FIELD(arg0, s32 *, 0xF4));
        func_0200c408(M2C_FIELD(arg0, void **, 0xF0), 0, M2C_FIELD(&sp0, s16 *, 2) - 1);
        func_0200c4d0(M2C_FIELD(arg0, void **, 0xF0), M2C_FIELD(arg0, u8 *, 0x10C));
        return;
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0xF0);
    if (temp_r0_2 != NULL) {
        func_0200c420(temp_r0_2, 0);
    }
}
