/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b560();                            /* extern */
M2C_UNK func_02109f74();     /* extern */
s32 func_0210a550();              /* extern */
M2C_UNK func_0210b374();                         /* extern */
M2C_UNK func_0210c89c();                         /* extern */
extern s32 data_021ae340;
extern M2C_UNK *data_021ae344;
extern s32 data_021ae354;
extern M2C_UNK data_021ae358;
extern M2C_UNK data_021ae3ec;

void func_0200ba00(void) {
    s32 temp_r0;

    if (data_021ae354 != 0) {
        return;
    }
    data_021ae344 = &data_021ae3ec;
    temp_r0       = func_0210a550(&data_021ae3ec, 0xF8000);
    data_021ae340 = temp_r0;
    func_02109f74(&data_021ae358, temp_r0, 0);
    func_0210b374(data_021ae340);
    func_0210c89c(data_021ae340);
    data_021ae354 = 1;
    func_0200b560();
}
