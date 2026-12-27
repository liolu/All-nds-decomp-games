/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_01ff9a90();                      /* extern */
s32 func_02001058();                             /* extern */
M2C_UNK func_ov001_0208ef98();                /* extern */
M2C_UNK func_ov001_0208f1ac();       /* extern */
M2C_UNK func_ov001_02090aa8();                /* extern */
M2C_UNK func_ov001_020f0d14(); /* extern */
M2C_UNK func_ov001_02103324(); /* extern */
extern void *data_02052694;

void func_ov001_02090b70(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r7;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0);
    temp_r1 = M2C_FIELD(temp_r5, s32 *, 0xC);
    if (temp_r1 > 0) {
        temp_r0                        = temp_r1 + M2C_FIELD(temp_r5, s32 *, 8);
        M2C_FIELD(temp_r5, s32 *, 0xC) = temp_r0;
        M2C_FIELD(temp_r5, s32 *, 8)   = (s32) (M2C_FIELD(temp_r5, s32 *, 8) - 0x18);
        if (temp_r0 < 0) {
            M2C_FIELD(temp_r5, s32 *, 0xC) = 0;
            temp_r7                        = M2C_FIELD(temp_r5, s32 *, 8);
            if (func_02001058(temp_r7) > 0x100) {
                M2C_FIELD(temp_r5, s32 *, 8)    = (s32) (0 - (temp_r7 >> 1));
                M2C_FIELD(temp_r5, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(temp_r5, s32 *, 0x18) >> 1);
                M2C_FIELD(temp_r5, s32 *, 0xC)  = 1;
                func_ov001_02103324(0x75, M2C_FIELD(data_02052694, u8 *, 0x34), M2C_FIELD(temp_r5, s32 *, 0),
                                    M2C_FIELD(temp_r5, s32 *, 4));
                func_ov001_020f0d14(0x21, M2C_FIELD(temp_r5, s32 *, 0), M2C_FIELD(temp_r5, s32 *, 4) + 0x800, 0, 0xC,
                                    (s32) M2C_FIELD(data_02052694, u8 *, 0x34));
            }
        }
    } else {
        func_ov001_0208f1ac(arg0, -1);
        func_ov001_0208ef98(arg0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0x5C) = 1;
        M2C_FIELD(arg0, s16 *, 0xC)                         = 0;
    }
    if (func_01ff9a90(temp_r5, M2C_FIELD(temp_r5, s8 *, 0x1C)) == 0) {
        M2C_FIELD(temp_r5, s8 *, 0x1C) = (s8) ((M2C_FIELD(temp_r5, s8 *, 0x1C) + 4) & 7);
        return;
    }
    func_ov001_02090aa8(M2C_FIELD(arg0, void **, 0));
}
