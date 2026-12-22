/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003808();                      /* extern */
M2C_UNK func_0201743c();                            /* extern */
M2C_UNK func_0204e4b4();                         /* extern */
M2C_UNK func_0207f06c();                            /* extern */
M2C_UNK func_0209781c();                            /* extern */
extern M2C_UNK data_02121af0;
extern void *data_021420d0;
extern s32 data_027c0004;

void func_0207ff44(void) {
    func_0204e4b4(M2C_FIELD(data_021420d0, s32 *, 0xA0));
    M2C_FIELD(data_021420d0, s32 *, 0xA0) = 0;
    func_0201743c();
    func_0207f06c();
    func_02003808((M2C_UNK *) ((s8 *) &data_02121af0 + (data_027c0004 * 8)));
    func_0209781c();
}
