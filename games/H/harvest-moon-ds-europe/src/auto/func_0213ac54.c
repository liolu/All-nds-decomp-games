#include "engine.h"
#include "m2c.h"

M2C_UNK func_02139834(void);
void func_02139848(M2C_UNK);

extern s32 data_022bf6a0;
extern s32 data_022bf6a4;
extern s32 data_022bf6dc;

s32 func_0213ac54(void) {
    s32 *var_r1;
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_02139834();
    if (data_022bf6dc == 0) {
        var_r1 = &data_022bf6a0;
    } else {
        var_r1 = &data_022bf6a4;
    }
    temp_r4 = *var_r1;
    func_02139848(temp_r0);
    return temp_r4;
}
