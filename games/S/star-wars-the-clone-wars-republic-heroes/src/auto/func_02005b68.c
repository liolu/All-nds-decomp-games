/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020192ac();                         /* extern */
M2C_UNK func_02025f88();                         /* extern */
M2C_UNK func_0204cc98();                         /* extern */
M2C_UNK func_0207e568();                         /* extern */
extern M2C_UNK data_0208b454;
extern s32 data_020acd20;
extern s32 data_020ada00;

void func_02005b68(void) {
    func_02025f88(data_020ada00);
    func_0204cc98(M2C_FIELD(&data_0208b454, s32 *, 4));
    func_020192ac(data_020acd20);
    func_0207e568(M2C_FIELD(&data_0208b454, s32 *, 0));
}
