/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0201d1e0();          /* extern */
M2C_UNK func_0201d228();          /* extern */
extern s32 data_020df8b8;
extern M2C_UNK data_0210aee0;

void func_0201d150(void) {
    switch (data_020df8b8) {                        /* irregular */
        case 3:
            func_0201d228(&data_0210aee0, 0xC8);
            return;
        case 4:
            func_0201d1e0(&data_0210aee0, 0xC8);
            return;
    }
}
