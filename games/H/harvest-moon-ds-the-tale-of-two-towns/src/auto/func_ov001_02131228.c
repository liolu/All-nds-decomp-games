/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0202eaa8();          /* extern */
M2C_UNK func_0202eaf0();          /* extern */
M2C_UNK func_0203051c();                         /* extern */
M2C_UNK func_0203056c();                /* extern */
M2C_UNK func_020306f8();                    /* extern */
M2C_UNK func_020311b0();              /* extern */
extern M2C_UNK data_ov001_021a05a0;
extern M2C_UNK data_ov001_021a05a4;

void func_ov001_02131228(void) {
    if (M2C_FIELD(&data_ov001_021a05a0, s32 *, 0x20) == -1) {
        return;
    }
    if ((s32) M2C_FIELD(&data_ov001_021a05a0, s32 *, 0x20) > 0) {
        M2C_FIELD(&data_ov001_021a05a0, s32 *, 0x20) = (s32) (M2C_FIELD(&data_ov001_021a05a0, s32 *, 0x20) - 1);
        return;
    }
    func_0203056c(M2C_FIELD(&data_ov001_021a05a0, s32 *, 0x10), 1);
    func_0203051c(M2C_FIELD(&data_ov001_021a05a0, s32 *, 0x10));
    if (M2C_FIELD(&data_ov001_021a05a0, s32 *, 0x14) == 0) {
        func_0202eaa8(&data_ov001_021a05a4, 0);
        func_0203056c(M2C_FIELD(&data_ov001_021a05a0, s32 *, 0x10), 1);
    } else {
        func_020306f8(M2C_FIELD(&data_ov001_021a05a0, s32 *, 0x14), M2C_FIELD(&data_ov001_021a05a0, s32 *, 0x10));
        func_0202eaf0(&data_ov001_021a05a4, 0x7F);
        func_020311b0(&data_ov001_021a05a4, M2C_FIELD(&data_ov001_021a05a0, s32 *, 0x14));
    }
    M2C_FIELD(&data_ov001_021a05a0, s32 *, 0x20) = -1;
}
