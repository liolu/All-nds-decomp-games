/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02093260();                      /* extern */
M2C_UNK func_020cc16c();                   /* extern */
extern M2C_UNK data_02113d4c;

void func_02093668(void *arg0) {
    func_020cc16c(&data_02113d4c);
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        func_02093260(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 1);
}
