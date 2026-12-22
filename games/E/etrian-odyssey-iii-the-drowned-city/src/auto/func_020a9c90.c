/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02069430();                         /* extern */
M2C_UNK func_0206e978();                            /* extern */
void *func_020a9c68();                              /* extern */
M2C_UNK func_020a9ee0();                            /* extern */
extern s32 data_02135e3c;

void func_020a9c90(void) {
    func_0206e978();
    func_020a9ee0();
    func_02069430(M2C_FIELD(func_020a9c68(), s32 *, 4));
    if (M2C_FIELD(func_020a9c68(), s32 *, 8) != 0) {
        func_02069430(M2C_FIELD(func_020a9c68(), s32 *, 8));
    }
    data_02135e3c = 0;
}
