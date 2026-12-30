#include "m2c.h"

M2C_UNK func_020079cc();                   /* extern */
M2C_UNK func_02098cdc();                   /* extern */
M2C_UNK func_0209a494();                   /* extern */
M2C_UNK func_0209bb78();                   /* extern */
M2C_UNK func_020bff48();                            /* extern */
extern M2C_UNK data_020eb9bc;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_021105f8;

s32 func_0200ce44(void) {
    func_0209bb78(&data_020eb9bc);
    func_020bff48();
    func_020079cc(&data_020fde48);
    func_0209a494(&data_021105f8);
    func_02098cdc(&data_02104afc);
    return 3;
}
