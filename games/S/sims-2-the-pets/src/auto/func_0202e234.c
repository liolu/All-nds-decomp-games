/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020013dc();                            /* extern */
M2C_UNK func_020283e0();              /* extern */
s32 func_0202e274();                                /* extern */
M2C_UNK func_020cc16c();                   /* extern */
extern M2C_UNK data_02106f14;
extern M2C_UNK data_02106f24;

void func_0202e234(void *arg0) {
    func_020283e0(&data_02106f14, func_0202e274());
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_020013dc();
        return;
    }
    func_020cc16c(&data_02106f24);
}
