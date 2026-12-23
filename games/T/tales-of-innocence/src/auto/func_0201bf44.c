/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02018e4c();                                /* extern */
M2C_UNK func_02019fdc();                    /* extern */
M2C_UNK func_0201af78();                    /* extern */
M2C_UNK func_0201ba44(); /* extern */
M2C_UNK func_0201bacc();                 /* extern */
M2C_UNK func_0201bdd4();                      /* extern */
M2C_UNK func_0201d620();                            /* extern */

void func_0201bf44(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x584);
    func_0201ba44(arg0, temp_r4, M2C_FIELD(arg0, s32 *, 0x590), M2C_FIELD(arg0, s32 *, 0x598), M2C_FIELD(arg0, s32 *, 0x5A0),
                  1);
    func_0201af78(func_02018e4c() + 0x10, 1);
    func_0201bdd4(arg0);
    if (temp_r4 < 0x5E) {
        func_0201bacc(arg0, temp_r4);
        return;
    }
    func_02019fdc(func_02018e4c(), temp_r4 - 0x5E);
    func_0201d620();
}
