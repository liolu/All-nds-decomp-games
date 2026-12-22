#include "m2c.h"

M2C_UNK func_020072cc(); /* extern */
M2C_UNK func_02007338();                      /* extern */
s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */
extern void *data_02138e4c;
extern M2C_UNK func_0202826c;

void func_020281f8(void) {
    s32 temp_r4;

    temp_r4 = func_0200751c();
    func_02007338(data_02138e4c + 0x22CC);
    if (M2C_FIELD(data_02138e4c, s32 *, 0x2260) == 9) {
        func_020072cc(data_02138e4c + 0x22CC, 0x022F5341, 0, &func_0202826c, 0);
    }
    func_02007530(temp_r4);
}
