/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02076500();                         /* extern */
M2C_UNK func_02076a3c(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_02076aec();                      /* extern */
extern s32 data_02135388;

void func_02076544(void *arg0, s32 arg1) {
    if (data_02135388 != 0) {
        func_02076a3c(arg0, func_02076500);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_02076aec(arg0);
        return;
    }
    func_02076500(arg1);
}
