/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020270a8(); /* extern */

void func_02027fbc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_ip;

    temp_ip = arg3 >> 1;
    if (arg2 < temp_ip) {
        func_020270a8(1, arg0, arg0 + ((s32) (arg1 - arg0) >> 1), arg2, temp_ip);
        return;
    }
    func_020270a8(4, arg0 + ((s32) (arg1 - arg0) >> 1), arg1, arg2 - temp_ip, temp_ip);
}
