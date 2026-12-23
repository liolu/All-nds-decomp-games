/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ad9dc();                   /* extern */
M2C_UNK func_020af58c();                            /* extern */
M2C_UNK func_020afa08();                            /* extern */
extern s32 data_020f3354;
extern M2C_UNK data_020f3358;

void func_020af544(void) {
    if (data_020f3354 == 0) {
        data_020f3354 = 1;
        func_020ad9dc(&data_020f3358);
        func_020af58c();
        func_020afa08();
    }
}
