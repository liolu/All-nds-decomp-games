#include "m2c.h"

M2C_UNK func_0208b83c();          /* extern */
M2C_UNK func_02098afc(); /* extern */
M2C_UNK func_02098fa0(); /* extern */
M2C_UNK func_02099044();                   /* extern */
extern M2C_UNK data_02105024;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_02113694;

s32 func_0201a874(void *arg0) {
    func_0208b83c(&data_02105024, 0);
    func_02099044(&data_02113694);
    func_02098afc(&data_02107b98, 2, 1);
    func_02098fa0(&data_02107b98);
    M2C_FIELD(arg0, s16 *, 4) = 3;
    return 0;
}
