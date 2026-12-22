#include "m2c.h"

M2C_UNK func_02026288();                         /* extern */
s32 func_0208232c();                                /* extern */
M2C_UNK func_02082ef8();        /* extern */
void *func_0208306c();                  /* extern */
M2C_UNK func_02087054();                    /* extern */
extern s32 data_020ec2f0;
extern s32 data_020ec300;
extern s32 data_020ec38c;

void func_02033860(void *arg0) {
    s32 var_r0;
    u32 temp_r0;

    temp_r0                      = M2C_FIELD(arg0, u32 *, 0x24) + 1;
    M2C_FIELD(arg0, u32 *, 0x24) = temp_r0;
    if (temp_r0 > 0x78U) {
        var_r0 = data_020ec2f0;
        if (var_r0 == 0) {
            var_r0 = func_0208232c();
        }
        func_02026288(M2C_FIELD(func_0208306c(var_r0, 8), s32 *, 0x3C));
        func_02082ef8(data_020ec300, arg0, 0);
        return;
    }
    func_02087054(data_020ec38c, M2C_FIELD(arg0, s32 *, 0x10));
}
