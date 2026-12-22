/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003808();                      /* extern */
M2C_UNK func_0201743c();                            /* extern */
M2C_UNK func_0201b1b0();                            /* extern */
M2C_UNK func_0201ffd0();                            /* extern */
s32 func_0204e084();                                /* extern */
M2C_UNK func_0204e648();                            /* extern */
M2C_UNK func_0207d134();               /* extern */
M2C_UNK func_0208062c();            /* extern */
extern M2C_UNK data_02121af0;
extern M2C_UNK data_02122fc4;
extern M2C_UNK data_02141240;
extern s32 data_027c0004;

void func_0201bb44(void) {
    if ((func_0204e084() != 0x1B) && (func_0204e084() != 0x1A)) {
        func_0208062c(0x3F, 0);
        func_0201743c();
        func_0201ffd0();
    }
    func_0207d134(&data_02141240, M2C_FIELD(&data_02122fc4, u8 *, 4));
    func_0201b1b0();
    func_02003808((M2C_UNK *) ((s8 *) &data_02121af0 + (data_027c0004 * 8)));
    func_0204e648();
}
