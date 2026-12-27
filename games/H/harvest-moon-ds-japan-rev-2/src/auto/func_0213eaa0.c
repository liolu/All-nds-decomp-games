/* compiler: 1.2/base */
#include "m2c.h"

void *func_0213aa70();            /* extern */
M2C_UNK func_0213aa88();           /* extern */
s32 func_021435e4();                                /* extern */
M2C_UNK func_021435f8();                         /* extern */
extern M2C_UNK data_022bf6c8;

void *func_0213eaa0(void) {
    s32 temp_r5;
    void *temp_r0;
    void *temp_r1;

    temp_r5 = func_021435e4();
    temp_r0 = func_0213aa70(&data_022bf6c8, 0);
    if (temp_r0 != NULL) {
        func_0213aa88(&data_022bf6c8, temp_r0);
        temp_r1                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r1, s32 *, 0x118) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x118) - 1);
    }
    func_021435f8(temp_r5);
    return temp_r0;
}
