/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02016ad0();                            /* extern */
s32 func_02017db8();                                /* extern */
M2C_UNK func_020187b0();                            /* extern */
M2C_UNK func_020187cc();                            /* extern */
s32 func_02018af0();                                /* extern */
s32 func_02087d78();                                /* extern */
M2C_UNK func_0209e6c0(); /* extern */
extern M2C_UNK data_02133d20;

void func_02016a58(s32 arg0) {
    if (func_02087d78() != 0) {
        func_02016ad0();
        return;
    }
    if ((func_02018af0() == 0x1F) || (func_02017db8() != 0)) {
        if (arg0 == 1) {
            func_020187b0();
            return;
        }
        func_020187cc();
        return;
    }
    func_0209e6c0(&data_02133d20, 0, 0x70);
    func_02016ad0();
}
