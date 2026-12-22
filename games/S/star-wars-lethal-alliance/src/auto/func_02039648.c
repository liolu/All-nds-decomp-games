#include "m2c.h"

s32 func_02082324();                                /* extern */
M2C_UNK func_02082ef8();        /* extern */
void *func_0208306c();                  /* extern */
M2C_UNK func_02087054();                    /* extern */
extern s32 data_020ec2ec;
extern s32 data_020ec2f8;
extern s32 data_020ec300;
extern s32 data_020ec38c;

void func_02039648(void *arg0) {
    s32 var_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x20);
    if (M2C_FIELD(temp_r1, u16 *, 2) & (M2C_FIELD(temp_r1, u16 *, 0) & 1)) {
        var_r0 = data_020ec2f8;
        if (var_r0 == 0) {
            var_r0 = func_02082324();
        }
        M2C_FIELD(func_0208306c(var_r0, 5), s8 *, 0x3E) = 1;
        func_02082ef8(data_020ec300, arg0, 0);
        func_02082ef8(data_020ec2ec, M2C_FIELD(arg0, void **, 0x24), 0);
    }
    func_02087054(data_020ec38c, M2C_FIELD(arg0, s32 *, 0x10));
    func_02087054(data_020ec38c, M2C_FIELD(arg0, s32 *, 0x14));
}
