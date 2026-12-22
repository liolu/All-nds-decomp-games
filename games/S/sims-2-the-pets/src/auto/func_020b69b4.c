/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b69f4();       /* extern */
s16 func_020bb1c4();                                /* extern */
extern M2C_UNK data_0213c0ac;

void func_020b69b4(void) {
    s32 sp0;

    sp0 = 0;
    func_020b69f4(&sp0, &data_0213c0ac, 0x05000001);
    M2C_FIELD(&data_0213c0ac, s16 *, 2) = func_020bb1c4();
}
