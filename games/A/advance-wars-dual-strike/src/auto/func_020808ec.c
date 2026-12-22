/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02080ae4();                            /* extern */
M2C_UNK func_02080c14();                            /* extern */
extern M2C_UNK data_022ce0f0;

void func_020808ec(void) {
    switch (M2C_FIELD(&data_022ce0f0, u8 *, 0x630)) { /* irregular */
        case 1:
            func_02080c14();
            return;
        case 2:
        case 3:
            func_02080ae4();
            return;
    }
}
