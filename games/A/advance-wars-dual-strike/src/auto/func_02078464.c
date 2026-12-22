/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02023d00();                     /* extern */
s32 func_020bc310();                                /* extern */
s32 func_02104ef4();                                /* extern */
M2C_UNK func_02124e58();                    /* extern */
extern M2C_UNK data_0217d584;
extern M2C_UNK data_022cc04c;

void func_02078464(void) {
    void *temp_r4;

    temp_r4 = func_02023d00(&data_0217d584);
    if (func_020bc310() != 1) {
        return;
    }
    func_02124e58((M2C_FIELD(temp_r4, u16 *, 0x52) * 0x21) + (s32) &data_022cc04c, func_02104ef4());
    M2C_FIELD(temp_r4, s16 *, 0x4E) = 1;
}
