/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_01ff9968();                              /* extern */
extern M2C_UNK data_01ffcf0c;
extern s16 data_ov001_02189900;

void func_01ff9858(void) {
    void *temp_r0;

    temp_r0                            = func_01ff9968();
    M2C_FIELD(&data_01ffcf0c, s8 *, 0) = (s8) M2C_FIELD(temp_r0, s8 *, 0);
    M2C_FIELD(&data_01ffcf0c, s8 *, 1) = (s8) M2C_FIELD(temp_r0, s8 *, 1);
    M2C_FIELD(&data_01ffcf0c, s8 *, 2) = (s8) M2C_FIELD(temp_r0, s8 *, 2);
    M2C_FIELD(&data_01ffcf0c, s8 *, 3) = 0;
    data_ov001_02189900                = 0;
}
