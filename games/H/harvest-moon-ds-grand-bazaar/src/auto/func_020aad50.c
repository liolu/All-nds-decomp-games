#include "m2c.h"

M2C_UNK func_01ffc3ac();                            /* extern */
s32 func_0200b9d0();                                /* extern */
M2C_UNK func_02011a28();                     /* extern */
s32 func_02011a38();                                /* extern */
M2C_UNK func_02032b40();                            /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0208abb8();                            /* extern */
M2C_UNK func_0208b8b8();                     /* extern */
M2C_UNK func_0208bc10();                            /* extern */
void *func_0208c3c0();                              /* extern */
M2C_UNK func_020c6bf4();                     /* extern */
extern M2C_UNK data_02164f70;
extern u8 data_0216507c;

void func_020aad50(void) {
    if (func_0200b9d0() == 0) {
        return;
    }
    if (M2C_FIELD(func_0208c3c0(), s32 *, 0x128) != 0) {
        if (func_02011a38() == 0x68) {
            func_01ffc3ac();
            if (data_0216507c == 2) {
                func_0208b8b8(6);
            } else {
                func_02032b40();
            }
            func_0205a06c(0xD);
            M2C_FIELD(&data_02164f70, s32 *, 4) = 5;
            func_02011a28(0x69);
            return;
        }
        func_0205a06c(0xD);
        M2C_FIELD(&data_02164f70, s32 *, 4) = 0x11;
        func_02011a28(0x67);
        return;
    }
    if (func_02011a38() == 0x68) {
        if (data_0216507c == 2) {
            func_0208bc10();
            func_0208abb8();
            func_0205a06c(0xC);
            return;
        }
        func_020c6bf4(0);
        return;
    }
    func_0205a06c(0xD);
    M2C_FIELD(&data_02164f70, s32 *, 4) = 0x11;
    func_02011a28(0x67);
}
