/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02082acc();                            /* extern */
M2C_UNK func_02082b38();                            /* extern */
extern s8 data_022cbe80;
extern u16 data_022cbe84;

void func_02082bc8(void) {
    data_022cbe80 = 0;
    switch (data_022cbe84) {                        /* irregular */
        case 0:
            func_02082b38();
            return;
        case 4:
            func_02082acc();
            return;
    }
}
