/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bcf8c();                            /* extern */
s32 func_020bd170();                /* extern */
M2C_UNK func_020bd198();          /* extern */
extern u16 data_0213cb04;
extern M2C_UNK func_020bcdf4;

void func_020bce38(void) {
    if (data_0213cb04 != 0) {
        return;
    }
    data_0213cb04 = 1;
    func_020bcf8c();
    do {

    } while (func_020bd170(0xC, 1) == 0);
    func_020bd198(0xC, &func_020bcdf4);
}
