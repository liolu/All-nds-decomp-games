#include "m2c.h"

M2C_UNK func_02066f44();                         /* extern */
M2C_UNK func_02099044();                   /* extern */
M2C_UNK func_02099264();                   /* extern */
extern M2C_UNK data_02113694;

s32 func_02068e40(s32 arg0) {
    func_02066f44(arg0 + 8);
    func_02099044(&data_02113694);
    func_02099264(&data_02113694);
    return 1;
}
