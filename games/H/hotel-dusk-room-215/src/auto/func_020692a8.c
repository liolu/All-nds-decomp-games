#include "m2c.h"

M2C_UNK func_0209a4e4(); /* extern */
M2C_UNK func_0209a500();                    /* extern */
M2C_UNK func_0209a9a4();                      /* extern */
M2C_UNK func_0209ab58();                         /* extern */
M2C_UNK func_0209ac80();                /* extern */
extern s32 data_020f666c;
extern M2C_UNK data_020f6684;

s32 func_020692a8(void *arg0) {
    func_0209a4e4(arg0 + 8, &data_020f6684, 3, 4);
    func_0209a500(arg0 + 8, data_020f666c);
    func_0209ac80(arg0 + 8, 0);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_0209ab58(arg0 + 8);
    func_0209a9a4(arg0 + 8);
    return 1;
}
