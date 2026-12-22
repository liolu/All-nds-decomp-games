/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020205e4();                            /* extern */
extern s32 data_0215f948;
extern s32 data_0215f950;
extern s32 data_0215f954;

void func_02020580(s32 arg0) {
    data_0215f954 = 0x40;
    data_0215f948 = arg0;
    data_0215f950 = 1;
    func_020205e4();
}
