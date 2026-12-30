#include "m2c.h"

M2C_UNK func_020079a4();                   /* extern */
M2C_UNK func_0204e684();              /* extern */
M2C_UNK func_0204e954();                   /* extern */
s32 func_02098d00();                       /* extern */
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02107b98;

void func_02010c94(void) {
    func_0204e684(&data_02102d5c, func_02098d00(&data_02107b98));
    func_0204e954(&data_02102d5c);
    func_020079a4(&data_02100ee8);
}
