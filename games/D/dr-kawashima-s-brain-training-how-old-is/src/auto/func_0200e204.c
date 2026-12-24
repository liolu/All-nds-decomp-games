/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0200d85c();
void func_0200eadc();
extern M2C_UNK data_020d8460;
extern s32 data_020d8a40;
extern M2C_UNK *data_020d8a60;
extern M2C_UNK func_0200e3d8;
void func_0200e204(void) {
    s8 *new_var3;
    char new_var2;
    M2C_UNK *new_var;
    new_var = &data_020d8460;
    if ((*((s32 *) (((s8 *) new_var) + 0x34))) != 0) {
        return;
    }
    new_var2                             = 0x24;
    *((s32 *) (((s8 *) new_var) + 0x34)) = 1;
    *((s32 *) (((s8 *) new_var) + 0x20)) = 0;
    new_var3                             = (s8 *) new_var;
    *((s32 *) (new_var3 + 0x1C))         = (s32) (*((s32 *) (new_var3 + 0x20)));
    *((s32 *) (new_var3 + 0x18))         = (s32) (*((s32 *) (new_var3 + 0x1C)));
    *((s32 *) (new_var3 + new_var2))     = -1;
    *((s32 *) (new_var3 + 0x28))         = 0;
    *((s32 *) (new_var3 + 0x2C))         = 0;
    data_020d8a40                        = 0;
    func_0200d85c();
    data_020d8a60 = &func_0200e3d8;
    func_0200eadc();
}
