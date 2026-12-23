/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0203c6d4();                           /* extern */
void *func_02042c44();                   /* extern */
extern M2C_UNK data_020b0650;

void *func_0200b2fc(void *arg0) {
    void *var_r0;

    M2C_FIELD(&data_020b0650, void **, 0x20) = arg0;
    var_r0                                   = func_0203c6d4(M2C_FIELD(arg0, s32 *, 0x28));
    if (var_r0 != NULL) {
        var_r0 = (void *) ((u32) (M2C_FIELD(func_0203c6d4(M2C_FIELD(arg0, s32 *, 0x28)), s32 *, 0xC) << 0x11) >> 0x19);
        if (var_r0 != NULL) {
            var_r0 = func_0203c6d4(M2C_FIELD(arg0, s32 *, 0x28));
            if (var_r0 != NULL) {
                var_r0 = func_02042c44(func_0203c6d4(M2C_FIELD(arg0, s32 *, 0x28)), 0);
            }
        }
    }
    return var_r0;
}
