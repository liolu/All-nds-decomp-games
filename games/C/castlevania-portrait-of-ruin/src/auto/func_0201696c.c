/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02089254();                     /* extern */
extern s32 data_020ca670;

void func_0201696c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        data_020ca670 = 0;
        return;
    }
    func_02089254(9);
    data_020ca670 = 1;
}
