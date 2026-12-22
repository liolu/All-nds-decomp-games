/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a5644();  /* extern */
M2C_UNK func_020a5860();       /* extern */
s32 func_020ae7cc();                                /* extern */
extern s32 data_020b91f4;

void func_020af298(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_ip;

    temp_ip = func_020ae7cc();
    if (data_020b91f4 != -1) {
        func_020a5644(data_020b91f4, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_020a5860(arg0, temp_ip + arg1, arg2);
}
