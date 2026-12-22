/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020026dc();                      /* extern */
M2C_UNK func_02002924(); /* extern */
s32 func_02004730();                                /* extern */
M2C_UNK func_02004744();                         /* extern */
M2C_UNK func_0200c798();                   /* extern */
extern void *data_02094e08;
extern M2C_UNK data_02094e0c;
extern M2C_UNK data_02095230;
extern M2C_UNK func_0200c6ac;

void func_0200c7ac(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02004730();
    if (data_02094e08 == NULL) {
        data_02094e08 = arg0;
        func_0200c798(arg0 + 0xC4);
        func_0200c798(&data_02094e0c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02002924(arg0, &func_0200c6ac, arg0, &data_02095230, 0x400, 0x14);
        func_020026dc(arg0);
    }
    func_02004744(temp_r4);
}
