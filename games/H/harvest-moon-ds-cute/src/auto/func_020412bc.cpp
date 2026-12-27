#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

s8 **func_020813c0();                             /* extern */
s8 **func_02082e0c();                             /* extern */
s8 **func_020862d0();                             /* extern */
s8 **func_0208795c();                             /* extern */
s8 **func_020b1dd4(s32);                          /* extern */

void func_020412bc(s8 *arg0, u32 arg1) {
    s8 **var_r0;
    s8 **var_r0_2;
    s8 **var_r0_3;
    s8 **var_r0_4;

    M2C_FIELD(M2C_FIELD(arg0, s8 **, 8), s8 *, 0x28) = 1;
    switch (arg1) {
        default:
            break;
        case 0:
            var_r0 = func_020b1dd4(0x93E0);
            if (var_r0 != NULL) {
                var_r0 = func_020813c0();
            }
            M2C_FIELD(arg0, s8 ***, 0x1E74) = var_r0;
            break;
        case 1:
            var_r0_2 = func_020b1dd4(0x951C);
            if (var_r0_2 != NULL) {
                var_r0_2 = func_020862d0();
            }
            M2C_FIELD(arg0, s8 ***, 0x1E74) = var_r0_2;
            break;
        case 2:
            var_r0_3 = func_020b1dd4(0xD5AC);
            if (var_r0_3 != NULL) {
                var_r0_3 = func_02082e0c();
            }
            M2C_FIELD(arg0, s8 ***, 0x1E74) = var_r0_3;
            break;
        case 3:
            var_r0_4 = func_020b1dd4(0x71A0);
            if (var_r0_4 != NULL) {
                var_r0_4 = func_0208795c();
            }
            M2C_FIELD(arg0, s8 ***, 0x1E74) = var_r0_4;
            break;
    }
    ((VC0 *) (M2C_FIELD(arg0, s8 ***, 0x1E74)))->v2();
}
}
