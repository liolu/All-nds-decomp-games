#include "m2c.h"

M2C_UNK func_02045f90();                      /* extern */
M2C_UNK func_02045fc0();                      /* extern */
M2C_UNK func_02045ff8();                      /* extern */
M2C_UNK func_02046084();                      /* extern */
M2C_UNK func_02046650();                      /* extern */
M2C_UNK func_02046768();                      /* extern */
M2C_UNK func_02047344();                      /* extern */
M2C_UNK func_0204779c();                      /* extern */
M2C_UNK func_020477f8();                      /* extern */
M2C_UNK func_02047858();                      /* extern */
M2C_UNK func_020478e8();                      /* extern */
M2C_UNK func_02047964();                      /* extern */
M2C_UNK func_02047de0();                      /* extern */
M2C_UNK func_02047fc8();                      /* extern */
M2C_UNK func_02048124();                      /* extern */
M2C_UNK func_020483bc();                      /* extern */
M2C_UNK func_02048504();                      /* extern */
M2C_UNK func_02048a9c();                      /* extern */
M2C_UNK func_02048db8();                      /* extern */
M2C_UNK func_0209e630();                      /* extern */
M2C_UNK func_020a01b0();                      /* extern */
M2C_UNK func_020bbd9c();                      /* extern */

void func_02045ea0(void *arg0) {
    s8 temp_r0;

    M2C_FIELD(arg0, s8 *, 0xC7B8) = 0;
    M2C_FIELD(arg0, s8 *, 0xC7B9) = 0;
    temp_r0                       = M2C_FIELD(arg0, s8 *, 5);
    if (temp_r0 != 0) {
        return;
    }
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s8 *, 5) = 1;
    }
    func_02045f90(arg0);
    func_02045fc0(arg0);
    func_02045ff8(arg0);
    func_02046084(arg0);
    func_0209e630(arg0);
    func_020a01b0(arg0);
    func_02046650(arg0);
    func_02046768(arg0);
    func_02047344(arg0);
    func_0204779c(arg0);
    func_020477f8(arg0);
    func_02047858(arg0);
    func_020478e8(arg0);
    func_02047964(arg0);
    func_02047de0(arg0);
    func_02047fc8(arg0);
    func_02048124(arg0);
    func_020483bc(arg0);
    func_02048504(arg0);
    func_020bbd9c(arg0);
    func_02048a9c(arg0);
    M2C_FIELD(arg0, s8 *, 0xC914) = 0;
    M2C_FIELD(arg0, s8 *, 0xC915) = 0;
    func_02048db8(arg0);
}
