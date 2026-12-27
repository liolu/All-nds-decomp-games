#include "m2c.h"

M2C_UNK func_020d2650();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d6f7c();                            /* extern */
M2C_UNK func_020eba10();                     /* extern */
extern u8 data_0227e2a8;
extern M2C_UNK func_020da458;

void func_020da420(void) {
    if (data_0227e2a8 == 0) {
        func_020d6f7c();
    }
    func_020d2650();
    func_020eba10(8);
    func_020d6c58(&func_020da458);
}
