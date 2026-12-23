/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0208e478();           /* extern */
M2C_UNK func_020b834c();               /* extern */
M2C_UNK func_020b83d4();               /* extern */
M2C_UNK func_020b8460();               /* extern */
M2C_UNK func_020b84ec();               /* extern */
extern M2C_UNK data_02148098;

void func_020b8578(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    if (func_0208e478(&data_02148098, arg1, 0) != NULL) {
        temp_r0 = (s32) (M2C_FIELD(func_0208e478(&data_02148098, arg1, 0), s32 *, 4) << 0x1A) >> 0x1A;
        switch (temp_r0) {                          /* irregular */
            case 0:
                if (((s32) (M2C_FIELD(func_0208e478(&data_02148098, arg1, 0), s32 *, 4) << 0xB) >> 0x11) == 0x15) {
                    func_020b8460(arg0, arg1, arg2);
                    return;
                }
                func_020b834c(arg0, arg1, arg2);
                return;
            case 1:
                func_020b83d4(arg0, arg1, arg2);
                return;
            case 3:
                func_020b8460(arg0, arg1, arg2);
                return;
            default:
                func_020b84ec(arg0, arg1, arg2);
                break;
        }
    }
}
