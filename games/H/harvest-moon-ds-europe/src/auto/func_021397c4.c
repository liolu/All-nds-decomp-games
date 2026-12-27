#include "m2c.h"

M2C_UNK func_02137eb0(M2C_UNK);                     /* extern */
extern u16 data_022bf3d0;
extern s32 data_022bf3d4;
extern s32 data_022bf3d8;
extern M2C_UNK data_022bf3dc;

void func_021397c4(void) {
    if (data_022bf3d0 != 0) {
        return;
    }
    data_022bf3d0                       = 1;
    M2C_FIELD(&data_022bf3dc, s32 *, 0) = 0;
    M2C_FIELD(&data_022bf3dc, s32 *, 4) = 0;
    func_02137eb0(4);
    data_022bf3d8 = 0;
    data_022bf3d4 = 0;
}
