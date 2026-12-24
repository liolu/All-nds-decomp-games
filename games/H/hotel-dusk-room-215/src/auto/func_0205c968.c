#include "m2c.h"

void func_02082df0();
s32 func_020834fc();
void func_02083b38();
extern M2C_UNK data_020f48d4;
extern M2C_UNK data_020f48f8;
extern M2C_UNK data_020f491c;
extern M2C_UNK data_020f4940;
extern M2C_UNK data_020f4964;
extern M2C_UNK data_020fe578;

void func_0205c968(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x20) != 0) {
        return;
    }
    func_02082df0(&data_020fe578, 1, 5, &data_020f48d4, 0, 0, 0);
    func_02082df0(&data_020fe578, 1, 6, &data_020f48f8, 0, 0, 0);
    func_02082df0(&data_020fe578, 1, 7, &data_020f491c, 0, 0, 0);
    func_02082df0(&data_020fe578, 1, 8, &data_020f4940, 0, 0, 0);
    func_02082df0(&data_020fe578, 1, 9, &data_020f4964, 0, 0, 0);
    func_020834fc(&data_020fe578, 1, 5, -1, -1);
    func_02083b38(&data_020fe578, 1, 6);
    func_02083b38(&data_020fe578, 1, 7);
    func_02083b38(&data_020fe578, 1, 8);
    func_02083b38(&data_020fe578, 1, 9);
    M2C_FIELD(arg0, s16 *, 0x20) = 1;
}
