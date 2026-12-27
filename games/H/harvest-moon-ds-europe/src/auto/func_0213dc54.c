#include "engine.h"
#include "m2c.h"

M2C_UNK func_02139834(void);
void func_02139848(M2C_UNK);

extern s32 data_022c1104;

s32 func_0213dc54(void) {
    s32 temp_r0;

    temp_r0 = func_02139834();
    if (data_022c1104 != 0) {
        func_02139848(temp_r0);
        return 0;
    }
    data_022c1104 = 1;
    func_02139848(temp_r0);
    return 1;
}
