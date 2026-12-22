/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002844();                         /* extern */
M2C_UNK func_02002e6c(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_02002f24();                      /* extern */
extern s32 data_020922c8;

void func_02002888(void *arg0, s32 arg1) {
    if (data_020922c8 != 0) {
        func_02002e6c(arg0, func_02002844);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_02002f24(arg0);
        return;
    }
    func_02002844(arg1);
}
