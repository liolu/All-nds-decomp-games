#include "m2c.h"

M2C_UNK func_0200d738();                   /* extern */
extern M2C_UNK data_020e2548;
extern M2C_UNK data_020e2558;

void func_0200e3d8(void *arg0) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x18);
    switch (temp_r1) {                              /* irregular */
        case 3:
            if (temp_r1 == 1) {
                return;
            }
            M2C_FIELD(arg0, s16 *, 0x18) = 1;
            func_0200d738(&data_020e2548);
            return;
        case 4:
            if (temp_r1 == 2) {
                return;
            }
            M2C_FIELD(arg0, s16 *, 0x18) = 2;
            func_0200d738(&data_020e2558);
            return;
    }
}
