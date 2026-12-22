#include "m2c.h"

M2C_UNK func_02049098();     /* extern */
extern s32 data_0213e110;
extern M2C_UNK func_0205afdc;

void func_0205afec(void *arg0) {
    if (data_0213e110 == 1) {
        return;
    }
    data_0213e110 = 1;
    func_02049098(M2C_FIELD(arg0, s32 *, 0xC), &func_0205afdc, 0);
    data_0213e110 = 0;
}
