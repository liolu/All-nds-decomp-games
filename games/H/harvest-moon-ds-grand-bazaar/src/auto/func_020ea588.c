#include "m2c.h"

M2C_UNK func_020e9a0c();                   /* extern */
M2C_UNK func_020ea814();                            /* extern */
extern void *data_0227e34c;
extern M2C_UNK func_020ea7d8;

void func_020ea588(void) {
    func_020ea814();
    func_020e9a0c(&func_020ea7d8);
    M2C_FIELD(data_0227e34c, s8 *, 0xA90) = 8;
}
