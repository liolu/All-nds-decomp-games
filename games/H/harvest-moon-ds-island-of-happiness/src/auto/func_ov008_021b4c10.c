#include "m2c.h"

M2C_UNK func_0201bdfc(); /* extern */
M2C_UNK func_0201be68();                      /* extern */
s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */
extern void *data_ov008_021fd26c;
extern M2C_UNK func_ov008_021b4c84;

void func_ov008_021b4c10(void) {
    s32 temp_r4;

    temp_r4 = func_0201c04c();
    func_0201be68(data_ov008_021fd26c + 0x22CC);
    if (M2C_FIELD(data_ov008_021fd26c, s32 *, 0x2260) == 9) {
        func_0201bdfc(data_ov008_021fd26c + 0x22CC, 0x022F5341, 0, &func_ov008_021b4c84, 0);
    }
    func_0201c060(temp_r4);
}
