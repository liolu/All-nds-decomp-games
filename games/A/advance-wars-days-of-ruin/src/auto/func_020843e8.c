#include "m2c.h"

M2C_UNK func_0208441c();                            /* extern */
s32 func_020d4dd0();                                /* extern */
s32 func_ov000_0219c7b0();                          /* extern */
M2C_UNK func_ov000_0219e948();                      /* extern */
extern s16 data_02156e4c;

void func_020843e8(void) {
    func_0208441c();
    if (func_020d4dd0() == 0) {
        return;
    }
    func_ov000_0219e948();
    if (func_ov000_0219c7b0() == 2) {
        data_02156e4c = 0;
    }
}
