/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c828();                             /* extern */
M2C_UNK func_0202fe7c();                         /* extern */
extern s32 data_027e00c0;

void func_0202fecc(void) {
    if (func_0200c828(data_027e00c0) != 0) {
        func_0202fe7c(6);
        return;
    }
    func_0202fe7c(1);
}
