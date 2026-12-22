/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020885e4();                     /* extern */
M2C_UNK func_020929b8();                            /* extern */
extern M2C_UNK (*data_022702ac)();
extern s32 data_022702b4;

void func_02088718(M2C_UNK arg0) {
    if (data_022702b4 == 0) {
        func_020929b8();
        if (data_022702ac != NULL) {
            data_022702ac();
            data_022702ac = NULL;
        }
    }
    func_020885e4(arg0);
}
