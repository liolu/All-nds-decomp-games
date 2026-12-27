#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

s8 **func_0208f410();                             /* extern */
s8 **func_02090f60();                             /* extern */
s8 **func_0209446c();                             /* extern */
s8 **func_02095bac();                             /* extern */
s8 **func_020bf270(s32);                          /* extern */

void func_02053144(s8 *arg0, u32 arg1) {
    s8 **var_r0;
    s8 **var_r0_2;
    s8 **var_r0_3;
    s8 **var_r0_4;

    M2C_FIELD(M2C_FIELD(arg0, s8 **, 8), s8 *, 0x28) = 1;
    switch (arg1) {
        default:
            break;
        case 0:
            var_r0 = func_020bf270(0x93E0);
            if (var_r0 != NULL) {
                var_r0 = func_0208f410();
            }
            M2C_FIELD(arg0, s8 ***, 0x1E74) = var_r0;
            break;
        case 1:
            var_r0_2 = func_020bf270(0x951C);
            if (var_r0_2 != NULL) {
                var_r0_2 = func_0209446c();
            }
            M2C_FIELD(arg0, s8 ***, 0x1E74) = var_r0_2;
            break;
        case 2:
            var_r0_3 = func_020bf270(0xD5AC);
            if (var_r0_3 != NULL) {
                var_r0_3 = func_02090f60();
            }
            M2C_FIELD(arg0, s8 ***, 0x1E74) = var_r0_3;
            break;
        case 3:
            var_r0_4 = func_020bf270(0x71A0);
            if (var_r0_4 != NULL) {
                var_r0_4 = func_02095bac();
            }
            M2C_FIELD(arg0, s8 ***, 0x1E74) = var_r0_4;
            break;
    }
    ((VC0 *) (M2C_FIELD(arg0, s8 ***, 0x1E74)))->v2();
}
}
