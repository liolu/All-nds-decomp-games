/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bb964();                         /* extern */
M2C_UNK func_020bbea0(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_020bbf58();                      /* extern */
extern s32 data_0213c7d8;

void func_020bb9a8(void *arg0, s32 arg1) {
    if (data_0213c7d8 != 0) {
        func_020bbea0(arg0, func_020bb964);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_020bbf58(arg0);
        return;
    }
    func_020bb964(arg1);
}
