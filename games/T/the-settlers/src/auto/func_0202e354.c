#include "m2c.h"

M2C_UNK func_0202f014();                            /* extern */
extern M2C_UNK data_0209928c;
extern s16 data_02099330;

void func_0202e354(void) {
    if (data_02099330 == 0) {
        return;
    }
    if (M2C_FIELD(&data_0209928c, s32 *, 8) != 0) {
        func_0202f014();
    }
    data_02099330 = 0;
}
