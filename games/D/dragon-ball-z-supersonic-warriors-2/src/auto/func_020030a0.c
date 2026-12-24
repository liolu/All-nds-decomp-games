/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020a8ad8();                                /* extern */
s32 func_020b116c();                                /* extern */
M2C_UNK func_020b1aac();                            /* extern */
M2C_UNK func_020b25f0(M2C_UNK *);                   /* extern */
extern s32 data_020cd108;
extern M2C_UNK *data_020cd10c;
extern M2C_UNK func_02002cf0;
extern M2C_UNK func_02002cf4;

s32 func_020030a0(M2C_UNK *arg0) {
    if (func_020b116c() == 0) {
        func_020b1aac();
    }
    if (data_020cd108 == -3) {
        data_020cd108 = func_020a8ad8();
    }
    if (arg0 != NULL) {
        data_020cd10c = arg0;
    } else {
        data_020cd10c = &func_02002cf0;
    }
    func_020b25f0(&func_02002cf4);
    return 0;
}
