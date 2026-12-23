/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208db04();                            /* extern */
M2C_UNK func_0208dce4();                         /* extern */
M2C_UNK func_0208dd94();                            /* extern */
M2C_UNK func_0208df54();                   /* extern */
M2C_UNK func_0209536c();                            /* extern */
M2C_UNK func_02095420();              /* extern */
s32 func_0209546c();                        /* extern */
extern M2C_UNK data_020c89a0;
extern M2C_UNK data_020c8a80;
extern M2C_UNK func_0208dee4;
extern M2C_UNK func_0208df00;
extern M2C_UNK func_0208df48;

void func_0208dd1c(void) {
    if (M2C_FIELD(&data_020c89a0, s32 *, 8) == 0) {
        M2C_FIELD(&data_020c89a0, s32 *, 8) = 1;
        func_0208db04();
        M2C_FIELD(&data_020c89a0, s32 *, 0xC) = 0;
        func_0209536c();
        do {

        } while (func_0209546c(0xD, 1) == 0);
        func_02095420(0xD, &func_0208dee4);
        func_0208dd94();
        func_02095420(0xD, NULL);
        func_02095420(0xD, &func_0208df00);
        M2C_FIELD(&data_020c89a0, s32 *, 0x18) = 0;
        func_0208df54(&data_020c8a80);
        func_02095420(0x11, &func_0208df48);
        func_0208dce4(0);
    }
}
