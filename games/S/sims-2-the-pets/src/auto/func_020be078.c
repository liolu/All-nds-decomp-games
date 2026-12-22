/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bc3f4();                   /* extern */
M2C_UNK func_020be7d0();                            /* extern */
M2C_UNK func_020be998();                            /* extern */
extern s32 data_0213cbd0;
extern M2C_UNK data_0213cbd4;

void func_020be078(void) {
    if (data_0213cbd0 != 0) {
        return;
    }
    data_0213cbd0 = 1;
    func_020bc3f4(&data_0213cbd4);
    func_020be7d0();
    func_020be998();
}
