/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02005b50();                     /* extern */
M2C_UNK func_0200fb60();                            /* extern */
extern M2C_UNK (*data_020b9204)();
extern s32 data_020b920c;

void func_02005c84(M2C_UNK arg0) {
    if (data_020b920c == 0) {
        func_0200fb60();
        if (data_020b9204 != NULL) {
            data_020b9204();
            data_020b9204 = NULL;
        }
    }
    func_02005b50(arg0);
}
