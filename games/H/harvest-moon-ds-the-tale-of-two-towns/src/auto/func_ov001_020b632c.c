/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200ca04();                       /* extern */
u16 *func_ov001_0208556c();                       /* extern */
s32 func_ov001_020b6e2c();                          /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern u8 data_0204fc67;
extern u8 data_0204fc6b;
extern u8 data_0204fc6f;
extern M2C_UNK data_02052698;

s32 func_ov001_020b632c(void) {
    s32 var_r0;

    if (data_0204fc6f != 1) {
        return 0;
    }
    if (data_0204fc6b == 0xFF) {
        return 0;
    }
    if (func_0200ca04(&data_02052698) != -1) {
        return 0;
    }
    if ((func_ov001_020b6e2c() != 0) && ((u32) *func_ov001_0208556c(data_0204fc6b) >= 0x9C40U)) {
        if ((func_ov001_0212fde0(0x312) != 0) && (data_0204fc67 != 0)) {
            if ((u32) *func_ov001_0208556c(0x5FU) >= 0x9C40U) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            return var_r0;
        }
        return 1;
    }
    return 0;
}
