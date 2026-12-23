/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020116cc();                            /* extern */
M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_020134e8();                   /* extern */
extern s32 data_02134698;
extern M2C_UNK data_0213469c;

void func_02011684(void) {
    if (data_02134698 == 0) {
        data_02134698 = 1;
        func_020134e8(&data_0213469c);
        func_020116cc();
        func_02011b48();
    }
}
