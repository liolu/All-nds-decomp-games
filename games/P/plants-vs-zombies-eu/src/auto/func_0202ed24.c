/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02007a78();                /* extern */
extern M2C_UNK data_02104950;

void func_0202ed24(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_02007a78(arg0, 0);
    M2C_FIELD(&data_02104950, s32 *, 8) = (s32) (M2C_FIELD(&data_02104950, s32 *, 8) & ~arg0);
}
