/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003808();                      /* extern */
M2C_UNK func_0201743c();                            /* extern */
M2C_UNK func_0204bbc8();                         /* extern */
M2C_UNK func_0204bc70();                            /* extern */
M2C_UNK func_0204e648();                            /* extern */
M2C_UNK func_0208062c();            /* extern */
M2C_UNK func_02097828();                            /* extern */
extern M2C_UNK data_02121af0;
extern M2C_UNK data_02141ff0;
extern M2C_UNK data_021486a0;
extern s32 data_027c0004;
extern M2C_UNK data_027c0074;

void func_020294b0(void) {
    func_0208062c(0x3F, 0);
    func_02003808((M2C_UNK *) ((s8 *) &data_02121af0 + (data_027c0004 * 8)));
    func_0201743c();
    func_0204e648();
    M2C_FIELD(&data_021486a0, u8 *, 0x25C) = (u8) (M2C_FIELD(&data_021486a0, u8 *, 0x25C) & ~0x20);
    if (*((M2C_UNK *) ((s8 *) &data_027c0074 + (data_027c0004 * 0x8C))) == 2) {
        func_0204bc70();
        return;
    }
    func_0204bbc8(M2C_FIELD(&data_02141ff0, s32 *, 4));
    func_02097828();
}
