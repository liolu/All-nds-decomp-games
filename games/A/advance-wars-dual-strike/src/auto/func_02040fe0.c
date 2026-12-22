/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_0200c104();                       /* extern */
M2C_UNK func_02024000();              /* extern */
extern M2C_UNK data_02178010;
extern void *data_022cace8;

void func_02040fe0(s8 arg0, s8 arg1, s8 arg2, s32 arg3) {
    s32 var_r3;
    void *temp_r0;

    var_r3 = arg3;
    if (var_r3 == 0) {
        var_r3 = 3;
    }
    func_02024000(&data_02178010, var_r3);
    temp_r0                              = func_0200c104(0x81);
    data_022cace8                        = temp_r0;
    M2C_FIELD(temp_r0, s8 *, 0x79)       = arg0;
    M2C_FIELD(data_022cace8, s8 *, 0x7F) = arg1;
    M2C_FIELD(data_022cace8, s8 *, 0x80) = arg2;
}
