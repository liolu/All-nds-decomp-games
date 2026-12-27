/* compiler: 1.2/base */
#include "m2c.h"

void *func_0213aa70();            /* extern */
M2C_UNK func_0213aaf4();   /* extern */
extern M2C_UNK data_022becf0;

void func_0213b540(void *arg0) {
    void *var_r1;

    var_r1 = func_0213aa70(&data_022becf0, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_0213aa70(&data_022becf0);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_0213aaf4(&data_022becf0, var_r1, arg0);
}
