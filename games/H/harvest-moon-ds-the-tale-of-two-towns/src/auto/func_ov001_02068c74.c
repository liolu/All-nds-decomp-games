/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_01ff9a90();                      /* extern */
s32 func_ov001_02068bfc();                          /* extern */
s8 func_ov001_0211974c();                     /* extern */
extern M2C_UNK data_02052698;
extern M2C_UNK data_0205269c;
extern u8 data_0205a798;
extern s32 data_0205a7b0;

s32 func_ov001_02068c74(void *arg0) {
    void *temp_r0;
    void *temp_r1;

    if (func_ov001_02068bfc() != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x18) = 0x100;
        if ((M2C_FIELD(arg0, s16 *, 0x1C) == 0) || !(data_0205a7b0 & 7)) {
            M2C_FIELD(arg0, s16 *, 0x1C) = 1;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x10) =
                (s32) * ((M2C_UNK *) ((s8 *) &data_02052698 + (data_0205a798 << 7)));
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x14) =
                (s32) * ((M2C_UNK *) ((s8 *) &data_0205269c + (data_0205a798 << 7)));
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), s8 *, 0x1C) = func_ov001_0211974c(M2C_FIELD(arg0, void **, 0));
        }
        temp_r0 = M2C_FIELD(arg0, void **, 0);
        if (func_01ff9a90(temp_r0, M2C_FIELD(temp_r0, s8 *, 0x1C)) == 0) {
            temp_r1                        = M2C_FIELD(arg0, void **, 0);
            M2C_FIELD(temp_r1, s8 *, 0x1C) = (s8) ((M2C_FIELD(temp_r1, s8 *, 0x1C) + 2) & 7);
        }
        return 1;
    }
    return 0;
}
