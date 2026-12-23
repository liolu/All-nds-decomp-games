/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e80();          /* extern */
M2C_UNK func_020583ec();      /* extern */
s32 func_0206b340();                    /* extern */
M2C_UNK func_0206fe8c();                      /* extern */
extern s32 data_020d1254;

void func_0200cde4(void *arg0) {
    s32 temp_r6;
    s32 temp_r7;
    void **temp_r0;
    void **temp_r4;
    void **temp_r4_2;

    if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
        temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), void ***, 4);
        temp_r7 = M2C_FIELD(*temp_r0, s32(**)(void **, s32), 0xC)(temp_r0, 0);
        temp_r6 = M2C_FIELD(arg0, s32 *, 0x64);
        temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), void ***, 4);
        if (((u32) (M2C_FIELD(temp_r4, s32 *, 0xC) << 5) >> 0x1F) != 0) {
            func_02000e80(4, M2C_FIELD(temp_r4, s32 *, 0x10), 0, 0);
        }
        M2C_FIELD(temp_r4, s32 *, 0x10) = temp_r6;
        M2C_FIELD(temp_r4, s32 *, 0xC) =
            (s32) (0xFBFFFFFF & ((M2C_FIELD(temp_r4, s32 *, 0xC) & 0xFF000000) | (0xFFFFFF & temp_r7)));
        temp_r4_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), void ***, 4);
        func_020583ec(func_0206b340(data_020d1254, temp_r4_2), temp_r4_2, 0, -1);
        func_0206fe8c(M2C_FIELD(arg0, void **, 0x5C));
    }
}
