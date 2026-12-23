/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_0204265c();             /* extern */
void *func_02042668();             /* extern */
M2C_UNK func_02095afc();                 /* extern */
extern M2C_UNK data_020d49dc;

void func_02096258(void *arg0) {
    void *temp_r0;

    if ((M2C_FIELD(arg0, s32 *, 0x30) != 0) && (M2C_FIELD(func_0204265c(arg0 + 0x30, &data_020d49dc), s32 *, 4) != 0)) {
        func_02095afc(M2C_FIELD(arg0, s32 *, 0x68), func_0204265c(arg0 + 0x30, &data_020d49dc));
    }
    temp_r0 = func_02042668(arg0 + 0x30, &data_020d49dc);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0) = 0;
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
    }
}
