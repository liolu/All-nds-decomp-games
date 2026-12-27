#include "m2c.h"

M2C_UNK func_02138e2c(M2C_UNK *);                   /* extern */
M2C_UNK func_0213a75c();                            /* extern */
M2C_UNK func_0213aeac();                            /* extern */
extern s32 data_022bf400;
extern M2C_UNK data_022bf404;

void func_0213a6fc(void) {
    if (data_022bf400 != 0) {
        return;
    }
    data_022bf400 = 1;
    func_02138e2c(&data_022bf404);
    func_0213a75c();
    func_0213aeac();
}
