/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_01ffb644();    /* extern */
M2C_UNK func_02025f68(); /* extern */
M2C_UNK func_020b3518();                    /* extern */
extern M2C_UNK data_020eaa84;
extern M2C_UNK data_020eaa8c;
extern void *data_02109eac;
extern M2C_UNK func_020b2f54;
extern M2C_UNK func_020b3500;

void *func_020b2ea4(void *arg0) {
    s32 var_r4;

    var_r4                         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eaa84;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    func_02025f68(arg0 + 0xF04, 8, 0x50, &func_020b2f54, &func_020b3500);
    data_02109eac = arg0;
    func_01ffb644(arg0 + 0x104, 0, 0xE00);
    func_01ffb644(arg0 + 0xE8, 0, 0x1C);
    func_01ffb644(arg0 + 8, 0, 0xE0);
    do {
        func_020b3518((var_r4 * 0x50) + (s32) (arg0 + 0xF04), *((M2C_UNK *) ((s8 *) &data_020eaa8c + (var_r4 * 4))));
        var_r4 += 1;
    } while (var_r4 < 8);
    return arg0;
}
