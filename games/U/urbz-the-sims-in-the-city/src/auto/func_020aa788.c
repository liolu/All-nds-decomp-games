/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003808();                      /* extern */
M2C_UNK func_0201743c();                            /* extern */
M2C_UNK func_0201ffd0();                            /* extern */
s32 func_0204e084();                                /* extern */
M2C_UNK func_0204e648();                            /* extern */
M2C_UNK func_0209781c();                            /* extern */
M2C_UNK func_02097920();                         /* extern */
extern M2C_UNK data_02121af0;
extern M2C_UNK data_02148f94;
extern s32 data_027c0004;

void func_020aa788(void) {
    func_02003808((M2C_UNK *) ((s8 *) &data_02121af0 + (data_027c0004 * 8)));
    if (func_0204e084() != 6) {
        func_0201743c();
    }
    func_02097920(M2C_FIELD(&data_02148f94, s32 *, 0xC));
    M2C_FIELD(&data_02148f94, s32 *, 0xC) = -1;
    func_0201ffd0();
    func_0204e648();
    func_0209781c();
}
