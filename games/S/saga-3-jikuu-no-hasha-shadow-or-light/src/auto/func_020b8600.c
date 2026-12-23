/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0208e478();           /* extern */
s32 func_020b8398();                        /* extern */
s32 func_020b8424();                        /* extern */
s32 func_020b84b0();                        /* extern */
s32 func_020b853c();                        /* extern */
extern M2C_UNK data_02148098;

s32 func_020b8600(s32 arg0, s32 arg1) {
    s32 temp_r0;

    if (func_0208e478(&data_02148098, arg1, 0) != NULL) {
        temp_r0 = (s32) (M2C_FIELD(func_0208e478(&data_02148098, arg1, 0), s32 *, 4) << 0x1A) >> 0x1A;
        switch (temp_r0) {                          /* irregular */
            case 0:
                if (((s32) (M2C_FIELD(func_0208e478(&data_02148098, arg1, 0), s32 *, 4) << 0xB) >> 0x11) == 0x15) {
                    return func_020b84b0(arg0, arg1);
                }
                return func_020b8398(arg0, arg1);
            case 1:
                return func_020b8424(arg0, arg1);
            case 3:
                return func_020b84b0(arg0, arg1);
            default:
                return func_020b853c(arg0, arg1);
        }
    } else {
        return 1;
    }
}
