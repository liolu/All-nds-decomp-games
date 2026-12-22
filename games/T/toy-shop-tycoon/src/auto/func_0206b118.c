#include "m2c.h"

M2C_UNK func_02000e0c(); /* extern */
M2C_UNK func_02000e98();        /* extern */
M2C_UNK func_02001224(); /* extern */
extern M2C_UNK data_0208c278;
extern M2C_UNK data_0208c2c4;
extern M2C_UNK data_0208c334;
extern M2C_UNK data_0208c3a8;
extern M2C_UNK data_0208c3d8;

void func_0206b118(void) {
    func_02001224(&data_0208c334, &data_0208c2c4, &data_0208c3a8);
    func_02000e0c(&data_0208c3a8, &data_0208c3a8, M2C_FIELD(&data_0208c278, s32 *, 0xEC),
                  M2C_FIELD(&data_0208c278, s32 *, 0xF0), M2C_FIELD(&data_0208c278, s32 *, 0xF4));
    func_02000e98(&data_0208c3a8, &data_0208c3d8);
}
