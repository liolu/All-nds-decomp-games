#include "m2c.h"

s32 func_02004ef0();                         /* extern */
M2C_UNK func_0208da50(); /* extern */
M2C_UNK func_0208db78(); /* extern */
s32 func_0208df88();     /* extern */
M2C_UNK func_020c3a44();           /* extern */
extern M2C_UNK data_02107740;
extern M2C_UNK data_021f4a44;

void func_0206ce70(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s16 *, 0x2F8) = 0x64;
    M2C_FIELD(arg0, s32 *, 0x300) = func_02004ef0(0x20);
    M2C_FIELD(arg0, s32 *, 0x2FC) = func_02004ef0(0x20);
    func_0208da50(&data_02107740, 0x10, arg1, 0, M2C_FIELD(arg0, s32 *, 0x300));
    func_0208db78(&data_02107740, 0x10, arg1, (s16) M2C_FIELD(&data_021f4a44, s32 *, 0x18),
                  (s32) (s16) M2C_FIELD(&data_021f4a44, s32 *, 0x14), 0x80000000, -1);
    M2C_FIELD(arg0, s8 *, 0x304) = 0;
    func_020c3a44(func_0208df88(&data_02107740, 0x10, arg1), M2C_FIELD(arg0, s32 *, 0x2FC), 0x20);
}
