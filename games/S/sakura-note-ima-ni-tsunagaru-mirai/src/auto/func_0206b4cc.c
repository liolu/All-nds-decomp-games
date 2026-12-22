#include "m2c.h"

M2C_UNK func_020597f4();             /* extern */
M2C_UNK func_02068070();                      /* extern */
M2C_UNK func_02076f00();          /* extern */
extern M2C_UNK data_021c28d8;

void func_0206b4cc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x7BC) = 0;
    func_020597f4(arg0, 2);
    func_02068070(arg0);
    func_02076f00(&data_021c28d8, 1);
}
