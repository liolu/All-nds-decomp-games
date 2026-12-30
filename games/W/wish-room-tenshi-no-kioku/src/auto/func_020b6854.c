/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020078ec();                       /* extern */
M2C_UNK func_020b6894();                     /* extern */
M2C_UNK func_020b70fc();                     /* extern */
extern M2C_UNK data_020fdf08;

void func_020b6854(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020078ec(&data_020fdf08);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020b70fc(arg0);
            return;
        case 1:
            func_020b6894(arg0);
            return;
    }
}
