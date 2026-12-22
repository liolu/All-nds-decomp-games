/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0201c4a0();                            /* extern */
M2C_UNK func_0201c4e8();                            /* extern */
extern s32 data_020df8b8;
extern s32 data_0210a958;

void func_0201cc64(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        switch (data_0210a958) {                    /* irregular */
            case 0:
                func_0201c4e8();
                return;
            case 3:
            case 4:
                func_0201c4a0();
                return;
        }
    } else {
        data_020df8b8 = 1;
    }
}
