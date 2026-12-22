/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02015f80();                                /* extern */
s32 func_02016054();                                /* extern */
M2C_UNK func_0201608c();                            /* extern */
M2C_UNK func_02016130();                            /* extern */
M2C_UNK func_02017380();                            /* extern */
extern s32 data_0210c20c;
extern s32 data_0210c254;

void func_020168dc(void *arg0) {
    if (data_0210c20c != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        switch (data_0210c254) {                    /* irregular */
            case 0:
                func_02016130();
                return;
            case 3:
                func_02017380();
                if (func_02016054() != 0) {
                    return;
                }
                data_0210c254 = 0;
                func_0201608c();
                return;
            case 4:
                if (func_02015f80() != 0) {
                    return;
                }
                data_0210c254 = 0;
                func_0201608c();
                return;
        }
    } else {
        data_0210c254 = 0;
        func_0201608c();
    }
}
