#include "engine.h"
#include "m2c.h"

M2C_UNK func_02139834(void);
void func_02139848(M2C_UNK);

extern s32 data_022bf6e0;
extern M2C_UNK *data_022bf6e4;

s32 func_0213ae1c(void) {
    M2C_UNK *temp_r2;
    M2C_UNK *temp_r4;
    s32 temp_r0;

    temp_r0 = func_02139834();
    temp_r4 = data_022bf6e4;
    if (temp_r4 == NULL) {
        func_02139848(temp_r0);
        return 0;
    }
    temp_r2       = *temp_r4;
    data_022bf6e4 = temp_r2;
    if (temp_r2 == NULL) {
        data_022bf6e0 = 0;
    }
    func_02139848(temp_r0);
    return (s32) temp_r4;
}
