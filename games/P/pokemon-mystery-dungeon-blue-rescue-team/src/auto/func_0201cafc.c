/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0201c380();                                /* extern */
M2C_UNK func_0201c3dc();                            /* extern */
extern s32 data_0210a958;

void func_0201cafc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        switch (data_0210a958) {                    /* irregular */
            case 0:
                func_0201c3dc();
                return;
            case 3:
                if (func_0201c380() == 0) {
                    data_0210a958 = 0;
                    func_0201c3dc();
                    return;
                }
                break;
            case 4:
                data_0210a958 = 4;
                func_0201c3dc();
                return;
        }
    } else {
        data_0210a958 = 0;
        func_0201c3dc();
    }
}
