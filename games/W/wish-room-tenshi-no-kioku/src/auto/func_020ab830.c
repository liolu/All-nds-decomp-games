#include "m2c.h"

M2C_UNK func_020851a4(); /* extern */
M2C_UNK func_02089a44();                         /* extern */
extern M2C_UNK data_020fea78;

s32 func_020ab830(void *arg0) {
    s16 temp_ip;

    func_02089a44(arg0 + 8);
    temp_ip = M2C_FIELD(arg0, s16 *, 0x2A4);
    if ((s32) temp_ip > 0) {
        func_020851a4(&data_020fea78, 6, 0, 0 - M2C_FIELD(arg0, s16 *, 0x2A8), 0, 0x200, 0x100, 0, 0, 0x200, 0x100, 0x2000,
                      (s32) temp_ip, 0, 0x7FFF, 0, -1);
        func_020851a4(&data_020fea78, 7, 1, 0x2D - M2C_FIELD(arg0, s16 *, 0x2A6), 0, 0x126, 0x100, 0, 0, 0x126, 0x100, 0x1E66,
                      (s32) M2C_FIELD(arg0, s16 *, 0x2A4), 1, 0x7FFF, 0, -1);
        M2C_FIELD(arg0, s16 *, 0x2A6) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A6) + 1);
    }
    return 1;
}
