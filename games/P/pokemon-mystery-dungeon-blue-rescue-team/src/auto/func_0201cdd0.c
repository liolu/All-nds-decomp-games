/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0201d2bc();                            /* extern */
M2C_UNK func_0201d340();                            /* extern */
extern s32 data_020df8b8;
extern s32 data_0210a958;

void func_0201cdd0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        switch (data_0210a958) {                    /* irregular */
            case 0:
                data_020df8b8 = 0;
                return;
            case 3:
                data_020df8b8 = 0;
                func_0201d340();
                return;
            case 4:
                data_020df8b8 = 0;
                func_0201d2bc();
                return;
        }
    } else {
        data_020df8b8 = 1;
    }
}
