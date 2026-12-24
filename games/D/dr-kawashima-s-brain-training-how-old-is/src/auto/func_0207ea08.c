/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0207e8e0();                                /* extern */
s32 func_0207e99c();                                /* extern */
M2C_UNK func_0207ead0();                            /* extern */
M2C_UNK func_0207eaf4();                     /* extern */
extern s32 data_020e066c;

void func_0207ea08(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_0207ead0();
        func_0207eaf4(9);
        return;
    }
    if (data_020e066c != 0) {
        if (func_0207e99c() != 0) {
            return;
        }
        func_0207eaf4(9);
        return;
    }
    if (func_0207e8e0() != 0) {
        return;
    }
    func_0207eaf4(9);
}
