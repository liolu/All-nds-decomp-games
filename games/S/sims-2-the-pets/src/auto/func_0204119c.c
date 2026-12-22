/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020ceeec();                  /* extern */
M2C_UNK func_020cef24();     /* extern */
extern M2C_UNK data_0213f860;

void func_0204119c(void *arg0) {
    M2C_UNK var_r2;

    if (func_020ceeec(&data_0213f860, M2C_FIELD(arg0, s32 *, 0xEC)) == 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    func_020cef24(&data_0213f860, M2C_FIELD(arg0, s32 *, 0xEC), var_r2);
}
