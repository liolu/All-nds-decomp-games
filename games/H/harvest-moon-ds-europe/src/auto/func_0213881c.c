#include "m2c.h"

M2C_UNK func_021382e4(s32, void *);                 /* extern */
M2C_UNK func_02138924();                            /* extern */
s32 func_02139834();                                /* extern */
M2C_UNK func_02139848(s32);                         /* extern */
extern void **data_022bf194;

void func_0213881c(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_02139834();
    temp_r5 = *data_022bf194;
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_021382e4(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_02138924();
    func_02139848(temp_r4);
}
