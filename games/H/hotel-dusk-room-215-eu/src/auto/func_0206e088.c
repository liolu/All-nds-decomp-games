#include "m2c.h"

s32 func_02004f84();                         /* extern */
M2C_UNK func_0208f394(); /* extern */
M2C_UNK func_0208f4bc(); /* extern */
s32 func_0208f8cc();     /* extern */
M2C_UNK func_020c5bec();           /* extern */
extern M2C_UNK data_0210ac48;
extern M2C_UNK data_021f7f64;

void func_0206e088(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s16 *, 0x2F8) = 0x64;
    M2C_FIELD(arg0, s32 *, 0x300) = func_02004f84(0x20);
    M2C_FIELD(arg0, s32 *, 0x2FC) = func_02004f84(0x20);
    func_0208f394(&data_0210ac48, 0x10, arg1, 0, M2C_FIELD(arg0, s32 *, 0x300));
    func_0208f4bc(&data_0210ac48, 0x10, arg1, (s16) M2C_FIELD(&data_021f7f64, s32 *, 0x18),
                  (s32) (s16) M2C_FIELD(&data_021f7f64, s32 *, 0x14), 0x80000000, -1);
    M2C_FIELD(arg0, s8 *, 0x304) = 0;
    func_020c5bec(func_0208f8cc(&data_0210ac48, 0x10, arg1), M2C_FIELD(arg0, s32 *, 0x2FC), 0x20);
}
