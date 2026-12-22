/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0201c2e4();                                /* extern */
s32 func_0201c3a8();                                /* extern */
M2C_UNK func_0201c3dc();                            /* extern */
M2C_UNK func_0201c468();                            /* extern */
M2C_UNK func_0201d0d8();                            /* extern */
extern s32 data_0210a958;

void func_0201c84c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        switch (data_0210a958) {                    /* irregular */
            case 0:
                func_0201c468();
                return;
            case 3:
                func_0201d0d8();
                if (func_0201c3a8() == 0) {
                    data_0210a958 = 0;
                    func_0201c3dc();
                    return;
                }
                break;
            case 4:
                if (func_0201c2e4() == 0) {
                    data_0210a958 = 0;
                    func_0201c3dc();
                    return;
                }
                break;
        }
    } else {
        data_0210a958 = 0;
        func_0201c3dc();
    }
}
