#include "m2c.h"

M2C_UNK func_0200d738();                         /* extern */
M2C_UNK func_0200dc98(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_0200dd50();                      /* extern */
extern s32 data_027e0298;

void func_0200d6dc(void *arg0, s32 arg1) {
    if (data_027e0298 != 0) {
        func_0200dc98(arg0, func_0200d738);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_0200dd50(arg0);
        return;
    }
    func_0200d738(arg1);
}
