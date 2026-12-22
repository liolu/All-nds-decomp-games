/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02004404();                     /* extern */
void *func_02022188();              /* extern */
M2C_UNK func_0203a6f8();                     /* extern */
s32 func_0203a83c();                                /* extern */
extern s32 data_020ddf84;
extern void *data_020e0560;

s32 func_0203a7b4(s16 arg0) {
    void *temp_r0;

    if (func_0203a83c() != 0) {
        return 0;
    }
    temp_r0                              = func_02022188(0x1BC, 8);
    data_020e0560                        = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0x30)      = 0;
    M2C_FIELD(data_020e0560, s16 *, 4)   = arg0;
    M2C_FIELD(data_020e0560, void **, 8) = (void *) (data_020ddf84 + (arg0 << 6));
    M2C_FIELD(data_020e0560, s32 *, 0x2C) =
        func_02004404(data_020e0560 + 0xC, M2C_FIELD(M2C_FIELD(data_020e0560, void **, 8), s16 *, 0xA));
    func_0203a6f8(0);
    return 1;
}
