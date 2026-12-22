#include "m2c.h"

M2C_UNK func_0200654c();                   /* extern */
extern M2C_UNK data_02138e50;
extern M2C_UNK data_02138e5c;

void func_020296a0(void) {
    if (M2C_FIELD(&data_02138e50, u8 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02138e50, u8 *, 0)     = 1U;
    M2C_FIELD(&data_02138e50, s32 *, 0x24) = 0;
    M2C_FIELD(&data_02138e50, s32 *, 8)    = 0;
    M2C_FIELD(&data_02138e50, s32 *, 4)    = 0;
    func_0200654c(&data_02138e5c);
}
