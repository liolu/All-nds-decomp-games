#include "m2c.h"

M2C_UNK func_02003328();                            /* extern */
M2C_UNK func_020047ac();                            /* extern */
s32 func_02005ce8();                         /* extern */
M2C_UNK func_02019cec();                   /* extern */
M2C_UNK func_0201b284();                         /* extern */
M2C_UNK func_0201d3e4();                /* extern */
M2C_UNK func_02047cd4();                            /* extern */
M2C_UNK func_02073084();                     /* extern */
extern M2C_UNK data_020957f8;
extern s32 data_0209902c;
extern M2C_UNK data_020aecb8;

void func_02072c68(void) {
    do {

    } while (func_02005ce8(0) != 0);
    func_02047cd4();
    func_02073084(1);
    func_02003328();
    func_02019cec(&data_020957f8);
    func_0201b284(data_0209902c);
    func_020047ac();
    func_0201d3e4(M2C_FIELD(&data_020aecb8, s32 *, 0x18), 0);
    func_0201d3e4(M2C_FIELD(&data_020aecb8, s32 *, 0x20), 0);
}
