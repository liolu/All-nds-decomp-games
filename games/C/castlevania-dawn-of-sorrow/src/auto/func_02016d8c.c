/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02016028();                                /* extern */
M2C_UNK func_0201608c();                            /* extern */
extern s32 data_0210c20c;
extern s32 data_0210c254;

void func_02016d8c(void *arg0) {
    if (data_0210c20c != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        switch (data_0210c254) {                    /* irregular */
            case 0:
                func_0201608c();
                return;
            case 3:
                if (func_02016028() != 0) {
                    return;
                }
                data_0210c254 = 0;
                func_0201608c();
                return;
            case 4:
                data_0210c254 = 4;
                func_0201608c();
                return;
        }
    } else {
        data_0210c254 = 0;
        func_0201608c();
    }
}
