#include "m2c.h"

s32 func_02004ed8();                         /* extern */
M2C_UNK func_0208db1c(); /* extern */
M2C_UNK func_0208dc44(); /* extern */
s32 func_0208e054();     /* extern */
M2C_UNK func_020c3d30();           /* extern */
extern M2C_UNK data_021077c0;
extern M2C_UNK data_021f4ac4;

void func_0206d2ec(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s16 *, 0x2F8) = 0x64;
    M2C_FIELD(arg0, s32 *, 0x300) = func_02004ed8(0x20);
    M2C_FIELD(arg0, s32 *, 0x2FC) = func_02004ed8(0x20);
    func_0208db1c(&data_021077c0, 0x10, arg1, 0, M2C_FIELD(arg0, s32 *, 0x300));
    func_0208dc44(&data_021077c0, 0x10, arg1, (s16) M2C_FIELD(&data_021f4ac4, s32 *, 0x18),
                  (s32) (s16) M2C_FIELD(&data_021f4ac4, s32 *, 0x14), 0x80000000, -1);
    M2C_FIELD(arg0, s8 *, 0x304) = 0;
    func_020c3d30(func_0208e054(&data_021077c0, 0x10, arg1), M2C_FIELD(arg0, s32 *, 0x2FC), 0x20);
}
