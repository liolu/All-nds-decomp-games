/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02042058();                         /* extern */
M2C_UNK func_02042d14();                            /* extern */
s8 func_02048efc();                        /* extern */
M2C_UNK func_02048f14();                   /* extern */
extern s8 data_021465fc;
extern M2C_UNK data_021466b4;

void func_02048c50(void) {
    func_02042058(0);
    data_021465fc = func_02048efc(&data_021466b4);
    func_02048f14(&data_021466b4);
    func_02042d14();
}
