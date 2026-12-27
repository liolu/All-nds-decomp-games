/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200bc84();            /* extern */
s32 func_0200ca04();                       /* extern */
s32 func_ov001_0208eeb4();                          /* extern */
M2C_UNK func_ov001_020b3a98();                   /* extern */
s32 func_ov001_020b8ea0();                          /* extern */
s32 func_ov001_020bb7cc();                          /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern s8 data_0204fc65;
extern u8 data_0204fc6f;
extern M2C_UNK data_02052698;

void func_ov001_020b52d4(void) {
    if (func_ov001_020b8ea0() != 0) {
        func_ov001_020b3a98(0xF2);
        func_ov001_0212fd9c(0x51D);
        return;
    }
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return;
    }
    if (func_ov001_020bb7cc() != 0) {
        func_ov001_020b3a98(0x2EE);
        func_ov001_0212fd9c(0x530);
        return;
    }
    if (func_ov001_0208eeb4() == 0) {
        return;
    }
    if ((func_0200ca04(&data_02052698) == -1) && (data_0204fc65 == 0)) {
        func_0200bc84(0x5C, 0);
        if (data_0204fc6f == 0) {
            func_ov001_020b3a98(0x33);
            return;
        }
        func_ov001_020b3a98(0x34);
    }
}
