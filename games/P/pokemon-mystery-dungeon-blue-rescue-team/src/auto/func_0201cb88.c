/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0201c34c();                                /* extern */
s32 func_0201c3a8();                                /* extern */
M2C_UNK func_0201c3dc();                            /* extern */
M2C_UNK func_0201c468();                            /* extern */
M2C_UNK func_0201cf3c();                            /* extern */
M2C_UNK func_0201d0d8();                            /* extern */
extern s32 data_020df8b8;
extern s16 data_0210a940;
extern s32 data_0210a958;

void func_0201cb88(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        data_0210a940 = 0;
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
                func_0201cf3c();
                if (func_0201c34c() == 0) {
                    data_0210a958 = 0;
                    func_0201c3dc();
                    return;
                }
                break;
        }
    } else {
        data_020df8b8 = 1;
    }
}
